/*
 * XREFs of ?GetNewFileInfoForStateRepositoryNewObjectInfo@@YGJPBUNEWOBJECTINFO@@PAUNEWFILEINFO@@@Z @ 0x69C773A1
 * Callers:
 *     ?_GetNewInfoOnInvoke@CNewMenu@@AAEPAUNEWOBJECTINFO@@PAU_CMINVOKECOMMANDINFO@@PAU2@PAUNEWFILEINFO@@@Z @ 0x69C7AFB9 (-_GetNewInfoOnInvoke@CNewMenu@@AAEPAUNEWOBJECTINFO@@PAU_CMINVOKECOMMANDINFO@@PAU2@PAUNEWFILEINFO.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?CoAllocString@@YGJPBGPAPAG@Z @ 0x69A0CD0A (-CoAllocString@@YGJPBGPAPAG@Z.c)
 */

void *__fastcall GetNewFileInfoForStateRepositoryNewObjectInfo(int a1, int a2)
{
  const WCHAR *v4; // ecx
  int v5; // esi
  void *v7; // ebx
  unsigned int v8; // [esp+0h] [ebp-10h]
  const char *v9; // [esp+4h] [ebp-Ch]
  int v10; // [esp+8h] [ebp-8h]

  v4 = (const WCHAR *)(a1 + 2488);
  if ( !v4 && a1 == -1968 )
  {
    v5 = -2147024809;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\newmenu.cpp",
      (void *)v5,
      v8,
      v9,
      v10);
    return (void *)v5;
  }
  if ( *(_WORD *)(a1 + 1968) )
  {
    *(_DWORD *)a2 = 4;
    v7 = (void *)CoAllocString((const WCHAR *)(a1 + 1180), (char **)(a2 + 12));
    if ( (int)v7 < 0 || (v7 = (void *)CoAllocString((const WCHAR *)(a1 + 1440), (char **)(a2 + 16)), (int)v7 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\newmenu.cpp",
        v7,
        v8,
        v9,
        v10);
      return v7;
    }
    *(_DWORD *)(a2 + 20) = *(_DWORD *)(a1 + 1960);
    *(_DWORD *)(a2 + 24) = *(_DWORD *)(a1 + 1964);
    v5 = CoAllocString((const WCHAR *)(a1 + 1968), (char **)(a2 + 4));
    if ( v5 < 0 )
      goto LABEL_4;
  }
  else
  {
    *(_DWORD *)a2 = 2;
    v5 = CoAllocString(v4, (char **)(a2 + 4));
    if ( v5 < 0 )
      goto LABEL_4;
  }
  return 0;
}
