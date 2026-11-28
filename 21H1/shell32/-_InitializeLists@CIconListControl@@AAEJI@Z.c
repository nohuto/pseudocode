/*
 * XREFs of ?_InitializeLists@CIconListControl@@AAEJI@Z @ 0x698F70A1
 * Callers:
 *     ?LoadImagelists@CIconListControl@@AAEJXZ @ 0x698BDD02 (-LoadImagelists@CIconListControl@@AAEJXZ.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z @ 0x698A7A68 (-Create@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z.c)
 *     _ImageList_Destroy@4 @ 0x69955220 (_ImageList_Destroy@4.c)
 *     _ImageList_Create@20 @ 0x699552F4 (_ImageList_Create@20.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __thiscall CIconListControl::_InitializeLists(CIconListControl *this, int cGrow)
{
  int v2; // esi
  char v4; // al
  char v5; // cl
  char v6; // al
  bool v7; // al
  HIMAGELIST v8; // ebx
  DWORD LastError; // esi
  int v10; // esi
  unsigned int v12; // [esp+0h] [ebp-10h]
  const char *v13; // [esp+4h] [ebp-Ch]
  struct _IMAGELIST *himl; // [esp+Ch] [ebp-4h]

  v2 = cGrow;
  v4 = *((_BYTE *)this + 244);
  v5 = *((_BYTE *)this + 230);
  v6 = v4 & 1;
  *((_BYTE *)this + 228) = v6;
  v7 = v5 && v6 || (*((_DWORD *)this + 20) & 0x200) != 0 && !v5 && !v6;
  *((_BYTE *)this + 229) = v7;
  v8 = ImageList_Create(*((_DWORD *)this + 58), *((_DWORD *)this + 59), (v7 << 13) + 32, 0, cGrow);
  himl = (struct _IMAGELIST *)*((_DWORD *)this + 53);
  if ( himl )
  {
    LastError = GetLastError();
    ImageList_Destroy(himl);
    SetLastError(LastError);
    v2 = cGrow;
  }
  *((_DWORD *)this + 53) = v8;
  if ( !v8 )
  {
    v10 = -2147467259;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\docpropcontrols.cpp",
      (void *)v10,
      v12,
      v13,
      cGrow);
    return v10;
  }
  if ( !CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Create((HDPA *)this + 54, v2) )
  {
    v10 = -2147024882;
    goto LABEL_12;
  }
  return 0;
}
