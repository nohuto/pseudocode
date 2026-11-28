/*
 * XREFs of ?ShowBrowserBar@CShellDispatch@@UAGJPAGUtagVARIANT@@PAU2@@Z @ 0x69CCA5A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CShellDispatch::ShowBrowserBar(
        CShellDispatch *this,
        unsigned __int16 *a2,
        struct tagVARIANT a3,
        struct tagVARIANT *a4)
{
  int v4; // edi
  unsigned int v6[4]; // [esp+10h] [ebp-38h] BYREF
  void *v7; // [esp+20h] [ebp-28h] BYREF
  struct tagVARIANT v8; // [esp+24h] [ebp-24h] BYREF
  _BYTE v9[16]; // [esp+34h] [ebp-14h] BYREF

  v8 = a3;
  if ( !a2 || !*a2 || !a4 )
    return -2147024809;
  a4->vt = 11;
  a4->iVal = 0;
  if ( *((_DWORD *)this + 2) )
    return -2147024891;
  v4 = IUnknown_QueryServiceForWebBrowserApp(*((_DWORD *)this + 9), &_GUID_d30c1661_cdaf_11d0_8a3e_00c04fc9e26e, &v7);
  if ( v4 >= 0 )
  {
    memset(v9, 0, sizeof(v9));
    LOWORD(v6[0]) = 8;
    v6[2] = (unsigned int)a2;
    v4 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *, struct tagVARIANT *, _BYTE *))(*(_DWORD *)v7 + 220))(
           *(_DWORD *)(*(_DWORD *)v7 + 220),
           v7,
           v6,
           &v8,
           v9);
    if ( v4 >= 0 )
      a4->iVal = -1;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return v4;
}
