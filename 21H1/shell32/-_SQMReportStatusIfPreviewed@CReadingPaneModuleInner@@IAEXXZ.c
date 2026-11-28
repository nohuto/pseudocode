/*
 * XREFs of ?_SQMReportStatusIfPreviewed@CReadingPaneModuleInner@@IAEXXZ @ 0x698C2D54
 * Callers:
 *     ??1CReadingPaneModuleInner@@MAE@XZ @ 0x698C2C7B (--1CReadingPaneModuleInner@@MAE@XZ.c)
 *     ?OnSelectionChanged@CReadingPaneModuleInner@@UAGJXZ @ 0x69BEF270 (-OnSelectionChanged@CReadingPaneModuleInner@@UAGJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

void __usercall CReadingPaneModuleInner::_SQMReportStatusIfPreviewed(CReadingPaneModuleInner *this@<ecx>, int a2@<esi>)
{
  const wchar_t *v3; // esi
  const wchar_t *v4; // eax
  OLECHAR *v5; // ecx
  size_t v6; // [esp-14h] [ebp-A0h]
  int v7; // [esp-14h] [ebp-A0h]
  _DWORD v8[6]; // [esp+8h] [ebp-84h] BYREF
  OLECHAR sz[40]; // [esp+20h] [ebp-6Ch] BYREF
  _DWORD v10[5]; // [esp+70h] [ebp-1Ch] BYREF
  __int16 v11; // [esp+84h] [ebp-8h]

  if ( *((_DWORD *)this + 45)
    && *((_DWORD *)this + 46)
    && EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &PreviewPane_PreviewStatus) )
  {
    HIDWORD(v6) = a2;
    v3 = (const wchar_t *)*((_DWORD *)this + 52);
    if ( !v3 )
      v3 = &pszSubIdList;
    LODWORD(v6) = 78;
    memset(sz, 0, v6);
    StringFromGUID2((const GUID *const)this + 12, sz, 39);
    v7 = *((_DWORD *)this + 47);
    memset(v10, 0, sizeof(v10));
    v11 = 0;
    StringCchPrintfW((unsigned __int16 *)v10, 0xBu, L"0x%08x", v7);
    v4 = L"(null)";
    if ( !v3 || !*v3 )
      v3 = L"(null)";
    v5 = sz;
    v8[1] = v3;
    v8[0] = 2;
    if ( !sz[0] )
      v5 = L"(null)";
    v8[3] = v5;
    v8[2] = 2;
    if ( LOWORD(v10[0]) )
      v4 = (const wchar_t *)v10;
    v8[5] = v4;
    v8[4] = 2;
    WinSqmAddToStream(0, 6241, 3, v8);
    *((_DWORD *)this + 47) = 0;
    *((GUID *)this + 12) = GUID_NULL;
    CoTaskMemFree(*((LPVOID *)this + 52));
    *((_DWORD *)this + 52) = 0;
    *((_DWORD *)this + 45) = 0;
    *((_DWORD *)this + 46) = 0;
  }
}
