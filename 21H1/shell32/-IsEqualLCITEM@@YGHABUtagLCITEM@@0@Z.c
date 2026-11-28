/*
 * XREFs of ?IsEqualLCITEM@@YGHABUtagLCITEM@@0@Z @ 0x69A41397
 * Callers:
 *     ?DragOver@CDVDropTarget@@QAEJKU_POINTL@@PAK@Z @ 0x69A3D877 (-DragOver@CDVDropTarget@@QAEJKU_POINTL@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __fastcall IsEqualLCITEM(int *a1, _DWORD *a2)
{
  int v2; // edi
  bool v3; // zf
  int v5; // ecx
  int v6; // [esp+4h] [ebp-8h] BYREF

  v2 = *a1;
  if ( !*a1 )
  {
    v3 = *a2 == 0;
    goto LABEL_3;
  }
  if ( *a2 )
  {
    v5 = a1[1];
    if ( v5 != -1 && a2[1] != -1 )
      return v5 == a2[1];
    if ( (*(int (__thiscall **)(_DWORD, int, _DWORD, int *))(*(_DWORD *)v2 + 24))(
           *(_DWORD *)(*(_DWORD *)v2 + 24),
           v2,
           *a2,
           &v6) >= 0 )
    {
      v3 = v6 == 0;
LABEL_3:
      if ( v3 )
        return 1;
    }
  }
  return 0;
}
