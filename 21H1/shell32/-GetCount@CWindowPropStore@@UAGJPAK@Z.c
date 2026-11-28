/*
 * XREFs of ?GetCount@CWindowPropStore@@UAGJPAK@Z @ 0x69ADDAC0
 * Callers:
 *     ?GetAt@CWindowPropStore@@UAGJKPAU_tagpropertykey@@@Z @ 0x69ADDA60 (-GetAt@CWindowPropStore@@UAGJKPAU_tagpropertykey@@@Z.c)
 * Callees:
 *     ?Create@?$CDSA_Base@UMVPTOKENDATA@@@@QAEHH@Z @ 0x698A5F13 (-Create@-$CDSA_Base@UMVPTOKENDATA@@@@QAEHH@Z.c)
 *     ?Destroy@?$CDSA_Base@U_GUID@@@@QAEHXZ @ 0x698FC8DD (-Destroy@-$CDSA_Base@U_GUID@@@@QAEHXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CWindowPropStore::GetCount(CWindowPropStore *this, unsigned int *a2)
{
  unsigned int v2; // edi
  _RTL_CRITICAL_SECTION *v3; // ebx
  int v4; // esi
  CWindowPropStore *v5; // esi
  int v6; // eax
  unsigned int *v7; // eax
  LPARAM v9; // [esp-4h] [ebp-24h]
  int v10; // [esp+14h] [ebp-Ch]
  LPARAM lParam; // [esp+18h] [ebp-8h] BYREF

  v2 = 0;
  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 28);
  v10 = 0;
  *a2 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 28));
  v4 = *((_DWORD *)this + 6);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 28));
  if ( v4 )
  {
    v5 = this;
LABEL_10:
    EnterCriticalSection(v3);
    v7 = (unsigned int *)*((_DWORD *)v5 + 6);
    if ( v7 )
      v2 = *v7;
    *a2 = v2;
    LeaveCriticalSection(v3);
    return v10;
  }
  v10 = -2147467259;
  LODWORD(lParam) = 0;
  if ( CDSA_Base<MVPTOKENDATA>::Create((HDSA *)&lParam, 8) )
  {
    v5 = this;
    LODWORD(v9) = &lParam;
    if ( EnumPropsExW(*((HWND *)this + 3), CWindowPropStore::s_PropEnumProcEx, v9) == 1 )
    {
      EnterCriticalSection(v3);
      if ( !*((_DWORD *)this + 6) )
      {
        v6 = lParam;
        LODWORD(lParam) = 0;
        *((_DWORD *)this + 6) = v6;
      }
      LeaveCriticalSection(v3);
      v10 = 0;
    }
    CDSA_Base<_GUID>::Destroy((HDSA *)&lParam);
    if ( v10 >= 0 )
      goto LABEL_10;
  }
  return v10;
}
