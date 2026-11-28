/*
 * XREFs of ?NewFolder@CFolder@@UAGJPAGUtagVARIANT@@@Z @ 0x69CCB690
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge CFolder::NewFolder@<eax>(int a1@<esi>, CFolder *this, unsigned __int16 *a3, struct tagVARIANT a4)
{
  HRESULT v4; // edi
  int v5; // eax
  void *v7; // [esp+8h] [ebp-Ch] BYREF
  void *ppv; // [esp+Ch] [ebp-8h] BYREF

  if ( *((_DWORD *)this + 3) )
    return -2147024891;
  v4 = SHBindToObject(0, *((LPCITEMIDLIST *)this + 16), 0, &_GUID_0000000b_0000_0000_c000_000000000046, &ppv);
  if ( v4 >= 0 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, void *, unsigned __int16 *, _DWORD, _DWORD, _DWORD, void **, int))(*(_DWORD *)ppv + 20))(
           *(_DWORD *)(*(_DWORD *)ppv + 20),
           ppv,
           a3,
           0,
           0,
           0,
           &v7,
           a1);
    v4 = v5;
    if ( v5 < 0 )
      v4 = v5 != -2147286960 ? v5 : 0;
    else
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v4;
}
