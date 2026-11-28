/*
 * XREFs of ?TranslateAcceleratorGlobal@CExplorerBrowser@@UAGJPAUtagMSG@@@Z @ 0x698B9130
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?TranslateAcceleratorGlobalVF@CDUIViewFrame@@UAGJPAUtagMSG@@@Z @ 0x698B9170 (-TranslateAcceleratorGlobalVF@CDUIViewFrame@@UAGJPAUtagMSG@@@Z.c)
 */

int __stdcall CExplorerBrowser::TranslateAcceleratorGlobal(CExplorerBrowser *this, struct tagMSG *a2)
{
  int v2; // edx
  CDUIViewFrame *v3; // ecx
  int (*v4)(CDUIViewFrame *__hidden, struct tagMSG *); // esi

  v2 = 1;
  v3 = (CDUIViewFrame *)*((_DWORD *)this + 34);
  if ( v3 )
  {
    v4 = *(int (**)(CDUIViewFrame *__hidden, struct tagMSG *))(*(_DWORD *)v3 + 40);
    if ( v4 == CDUIViewFrame::TranslateAcceleratorGlobalVF )
      return CDUIViewFrame::TranslateAcceleratorGlobalVF(v3, a2);
    else
      return ((int (__thiscall *)(int (*)(CDUIViewFrame *__hidden, struct tagMSG *), CDUIViewFrame *, struct tagMSG *))v4)(
               v4,
               v3,
               a2);
  }
  return v2;
}
