/*
 * XREFs of _GetIconLocationFromExt@16 @ 0x69A64B2B
 * Callers:
 *     ?_DoPickIcon@@YGHPAULINKPROP_DATA@@@Z @ 0x69C49D22 (-_DoPickIcon@@YGHPAULINKPROP_DATA@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __userpurge GetIconLocationFromExt@<eax>(
        WCHAR *a1@<edx>,
        _WORD *a2@<ecx>,
        int a3@<edi>,
        int a4@<esi>,
        int a5,
        int *a6)
{
  int v7; // esi
  _DWORD *v8; // eax
  _DWORD *v9; // edi
  signed int v14; // [esp+8h] [ebp-10h]
  void *v15; // [esp+Ch] [ebp-Ch] BYREF
  int v16; // [esp+10h] [ebp-8h] BYREF

  if ( !a2 || !*a2 || !a1 )
    return -2147024809;
  v7 = -2147024882;
  *a1 = 0;
  v8 = operator new(8u);
  v9 = v8;
  if ( v8 )
  {
    *v8 = &CFTAssocStore::`vftable';
    v8[1] = 1;
  }
  else
  {
    v9 = 0;
  }
  if ( v9 )
  {
    v14 = (*(int (__thiscall **)(_DWORD, _DWORD *, _WORD *, int, void **, int))(*v9 + 16))(
            *(_DWORD *)(*v9 + 16),
            v9,
            a2,
            1,
            &v15,
            a3);
    if ( v14 >= 0 )
    {
      v16 = 260;
      v14 = (*(int (__thiscall **)(_DWORD, void *, int, WCHAR *, int *, int))(*(_DWORD *)v15 + 24))(
              *(_DWORD *)(*(_DWORD *)v15 + 24),
              v15,
              256,
              a1,
              &v16,
              a4);
      if ( v14 >= 0 )
        *a6 = PathParseIconLocationW(a1);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
    }
    (*(void (__thiscall **)(_DWORD))(*v9 + 8))(*(_DWORD *)(*v9 + 8));
    return v14;
  }
  return v7;
}
