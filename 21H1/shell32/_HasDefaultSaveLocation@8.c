/*
 * XREFs of _HasDefaultSaveLocation@8 @ 0x69CA4F81
 * Callers:
 *     _LibraryEnsureSaveLocation@12 @ 0x69CA5A45 (_LibraryEnsureSaveLocation@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _IsDefaultPublicSaveLocation@4 @ 0x69CA5021 (_IsDefaultPublicSaveLocation@4.c)
 *     _IsDefaultSaveLocation@4 @ 0x69CA508E (_IsDefaultSaveLocation@4.c)
 */

int __fastcall HasDefaultSaveLocation(void *a1, int a2)
{
  int v2; // edi
  unsigned int v3; // ebx
  int v4; // eax
  int v5; // eax
  int v7; // [esp+Ch] [ebp-18h]
  void *v10; // [esp+18h] [ebp-Ch] BYREF
  unsigned int v11; // [esp+1Ch] [ebp-8h] BYREF

  v2 = 0;
  v3 = 0;
  v4 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)a1 + 52))(
         *(_DWORD *)(*(_DWORD *)a1 + 52),
         a1,
         &v11);
  while ( v4 >= 0 && !v2 && v3 < v11 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, void **))(*(_DWORD *)a1 + 56))(
           *(_DWORD *)(*(_DWORD *)a1 + 56),
           a1,
           v3,
           &v10);
    v7 = v4;
    if ( v4 >= 0 )
    {
      if ( a2 == 2 )
        v5 = IsDefaultSaveLocation(v10);
      else
        v5 = IsDefaultPublicSaveLocation(v10);
      v2 = v5;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
      v4 = v7;
    }
    ++v3;
  }
  return v2;
}
