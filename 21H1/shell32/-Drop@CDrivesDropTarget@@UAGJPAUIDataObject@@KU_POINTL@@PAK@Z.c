/*
 * XREFs of ?Drop@CDrivesDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69ADAD30
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SafeReleaseMarshalInterface@@YGXPAPAUIStream@@@Z @ 0x69A76E22 (-SafeReleaseMarshalInterface@@YGXPAPAUIStream@@@Z.c)
 *     ?_MakeConnection@@YGHPAUIDataObject@@H@Z @ 0x69ADCEE6 (-_MakeConnection@@YGHPAUIDataObject@@H@Z.c)
 *     ?DragDropMenu@CIDLDropTarget@@IAEJKPAUIDataObject@@U_POINTL@@PAKPAUHKEY__@@3IK@Z @ 0x69C25807 (-DragDropMenu@CIDLDropTarget@@IAEJKPAUIDataObject@@U_POINTL@@PAKPAUHKEY__@@3IK@Z.c)
 */

int __stdcall CDrivesDropTarget::Drop(
        CDrivesDropTarget *this,
        struct IDataObject *pUnk,
        HKEY a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  unsigned int *v5; // ecx
  int v6; // esi
  struct IDataObject *v8; // [esp+0h] [ebp-14h]
  int v9; // [esp+4h] [ebp-10h]
  LPSTREAM ppStm; // [esp+Ch] [ebp-8h] BYREF

  if ( _MakeConnection(v8, v9) && (*((_BYTE *)this + 36) & 4) != 0 )
  {
    *a5 = 4;
    v6 = CIDLDropTarget::DragDropMenu(
           this,
           4u,
           pUnk,
           (struct _POINTL)__PAIR64__((unsigned int)v5, (unsigned int)a5),
           v5,
           (HKEY)0xCB,
           a3,
           a4.x,
           a4.y);
    if ( v6 == 1 && !CoMarshalInterThreadInterfaceInStream(&IID_IDataObject, pUnk, &ppStm) )
    {
      v6 = 0;
      if ( !SHCreateThread(MakeConnectionThreadProc, ppStm, 8u, 0) )
      {
        SafeReleaseMarshalInterface(&ppStm);
        v6 = -2147024882;
      }
    }
  }
  else
  {
    v6 = -2147467259;
  }
  SafeRelease<IFolderFilter>((int *)this + 7);
  return v6;
}
