/*
 * XREFs of ?_StreamInCallback@CRTFPreviewHandler@@CGKKPAEJPAJ@Z @ 0x69B2E760
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CRTFPreviewHandler::_StreamInCallback(unsigned int a1, unsigned __int8 *a2, int a3, int *a4)
{
  int v4; // ebx
  int *v5; // eax
  int v6; // ecx
  int v7; // edx
  bool v8; // zf
  int v9; // eax
  int v11; // [esp+10h] [ebp-8h] BYREF

  v4 = -1;
  *a4 = 0;
  v5 = (int *)(a1 + 64);
  v6 = *(_DWORD *)(a1 + 64);
  if ( v6 )
  {
    if ( *(_DWORD *)(a1 + 28) >= 0x20000u )
    {
LABEL_7:
      SafeRelease<IFolderFilter>(v5);
      return v4;
    }
    v7 = (*(int (__thiscall **)(_DWORD, int, unsigned __int8 *, int, int *))(*(_DWORD *)v6 + 12))(
           *(_DWORD *)(*(_DWORD *)v6 + 12),
           v6,
           a2,
           a3,
           &v11);
    v8 = v7 == 0;
    if ( v7 >= 0 )
    {
      v4 = 0;
      v9 = v11;
      *(_DWORD *)(a1 + 28) += v11;
      v8 = v7 == 0;
      *a4 = v9;
    }
    if ( !v8 )
    {
      v5 = (int *)(a1 + 64);
      goto LABEL_7;
    }
  }
  return v4;
}
