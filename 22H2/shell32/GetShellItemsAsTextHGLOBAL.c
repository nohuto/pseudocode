/*
 * XREFs of GetShellItemsAsTextHGLOBAL @ 0x18023B0C0
 * Callers:
 *     ?_PasteItemsIfNoText@CAutoComplete@@IEAAXXZ @ 0x1803CF7C0 (-_PasteItemsIfNoText@CAutoComplete@@IEAAXXZ.c)
 *     ?_Invoke@CCopyAsPathMenu@@AEAAJPEAUIDataObject@@@Z @ 0x1804E2510 (-_Invoke@CCopyAsPathMenu@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_OnInvokeCommand@COpenSearchContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180515320 (-_OnInvokeCommand@COpenSearchContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x18006AFE0 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1800F57DC (-Reset@ShStrW@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??$_AllocArray@GVCTGlobalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x18022FEE8 (--$_AllocArray@GVCTGlobalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180530440 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetShellItemsAsTextHGLOBAL(__int64 a1, char a2, STRSAFE_LPWSTR *a3)
{
  int v5; // ebx
  void *v6; // rcx
  int v7; // eax
  unsigned int v8; // edi
  __int64 v9; // rdx
  unsigned __int16 *v10; // r15
  unsigned __int64 v11; // rdi
  STRSAFE_LPWSTR v12; // r14
  STRSAFE_LPWSTR pszDest; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v16; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v17; // [rsp+58h] [rbp-A8h] BYREF
  _WORD v18[68]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v19; // [rsp+E8h] [rbp-18h]
  int v20; // [rsp+F0h] [rbp-10h]

  *a3 = 0LL;
  v5 = STORAGE_SHCreateShellItemArrayFromDataObject(a1, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v16);
  if ( v5 >= 0 )
  {
    v18[0] = 0;
    v19 = v18;
    v20 = 65;
    v17 = 0;
    v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v16 + 56LL))(v16, &v17);
    if ( (a2 & 1) != 0 )
    {
      v7 = v17;
      if ( v17 )
        v7 = 1;
      v17 = v7;
    }
    v8 = 0;
    if ( v5 >= 0 )
    {
      do
      {
        if ( v8 >= v17 )
          break;
        v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, STRSAFE_LPWSTR *))(*(_QWORD *)v16 + 64LL))(v16, v8, &pszDest);
        if ( v5 >= 0 )
        {
          v9 = 2147909632LL;
          if ( (a2 & 8) == 0 )
            v9 = 2147647488LL;
          v5 = (*(__int64 (__fastcall **)(STRSAFE_LPWSTR, __int64, LPVOID *))(*(_QWORD *)pszDest + 40LL))(
                 pszDest,
                 v9,
                 &pv);
          if ( v5 >= 0 )
          {
            if ( v8 )
              ShStrW::Append((ShStrW *)v18, L"\r\n", 0xFFFFFFFF);
            if ( (a2 & 2) == 0 )
              ShStrW::Append((ShStrW *)v18, L"\"", 0xFFFFFFFF);
            ShStrW::Append((ShStrW *)v18, (const unsigned __int16 *)pv, 0xFFFFFFFF);
            if ( (a2 & 2) == 0 )
              ShStrW::Append((ShStrW *)v18, L"\"", 0xFFFFFFFF);
            CoTaskMemFree(pv);
          }
          (*(void (__fastcall **)(STRSAFE_LPWSTR))(*(_QWORD *)pszDest + 16LL))(pszDest);
        }
        ++v8;
      }
      while ( v5 >= 0 );
      if ( v5 >= 0 )
      {
        v10 = v19;
        v11 = -1LL;
        do
          ++v11;
        while ( v19[v11] );
        pszDest = 0LL;
        if ( v11 + 1 < v11 )
        {
          v5 = -2147024362;
        }
        else
        {
          v5 = _AllocArray<unsigned short,CTGlobalAllocPolicy>(v6, 0, v11 + 1, (void **)&pszDest);
          v12 = pszDest;
          if ( v5 >= 0 )
          {
            StringCchCopyNExW(pszDest, v11 + 1, (char *)v10, v11, 0LL, 0LL, 0x300u);
            *a3 = v12;
          }
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    ShStrW::Reset((ShStrW *)v18);
  }
  return (unsigned int)v5;
}
