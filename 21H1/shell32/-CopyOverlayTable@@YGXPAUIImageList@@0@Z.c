/*
 * XREFs of ?CopyOverlayTable@@YGXPAUIImageList@@0@Z @ 0x69AC8350
 * Callers:
 *     ?CreatePerfectIconList@@YGJHHHHABU_GUID@@PAPAX@Z @ 0x698CC12F (-CreatePerfectIconList@@YGJHHHHABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __fastcall CopyOverlayTable(int a1, int a2)
{
  int i; // edi
  int v4; // [esp+Ch] [ebp-Ch]
  unsigned int v5; // [esp+10h] [ebp-8h] BYREF

  v4 = a1;
  for ( i = 1; i <= 15; ++i )
  {
    if ( (*(int (__thiscall **)(_DWORD, int, int, unsigned int *))(*(_DWORD *)a1 + 124))(
           *(_DWORD *)(*(_DWORD *)a1 + 124),
           a1,
           i,
           &v5) >= 0
      && v5 != -1 )
    {
      (*(void (__thiscall **)(_DWORD, int, unsigned int, int))(*(_DWORD *)a2 + 20))(
        *(_DWORD *)(*(_DWORD *)a2 + 20),
        a2,
        v5,
        i);
    }
    a1 = v4;
  }
}
