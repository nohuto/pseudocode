/*
 * XREFs of ?Initialize@CMyDocsFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69962CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __stdcall CMyDocsFolder::Initialize(CMyDocsFolder *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  _DWORD **v2; // ecx
  int v3; // eax
  _WORD *v4; // eax
  int v5; // edi
  size_t v7; // [esp-4h] [ebp-434h]
  void *v8; // [esp+Ch] [ebp-424h] BYREF
  _BYTE v9[1044]; // [esp+10h] [ebp-420h] BYREF
  int v10; // [esp+424h] [ebp-Ch]
  int v11; // [esp+428h] [ebp-8h]

  v2 = (_DWORD **)*((_DWORD *)this + 4);
  if ( !v2 )
    return -2147418113;
  if ( !a2 )
    return -2147418113;
  v3 = *(unsigned __int16 *)a2;
  if ( !(_WORD)v3 )
    return -2147418113;
  v4 = (_WORD *)((char *)a2 + v3);
  if ( v4 )
  {
    if ( *v4 )
      return -2147418113;
  }
  v5 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v2)(
         **v2,
         v2,
         &_GUID_cef04fdf_fe72_11d2_87a5_00c04f6837cf,
         &v8);
  if ( v5 >= 0 )
  {
    LODWORD(v7) = 1044;
    memset(v9, 0, v7);
    v10 = 16;
    v11 = 16389;
    v5 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const struct _ITEMIDLIST_ABSOLUTE *, _BYTE *))(*(_DWORD *)v8 + 24))(
           *(_DWORD *)(*(_DWORD *)v8 + 24),
           v8,
           0,
           a2,
           v9);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  return v5;
}
