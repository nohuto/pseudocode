/*
 * XREFs of ?_ArePasteEffectsAvailable@@YGJPAUIUnknown@@HKPAH@Z @ 0x698B3D30
 * Callers:
 *     ?_CanPaste@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x698B2410 (-_CanPaste@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z.c)
 *     ?_CanPasteLink@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x698B2430 (-_CanPasteLink@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     _Def_ArePasteEffectsAvailable@16 @ 0x698B246E (_Def_ArePasteEffectsAvailable@16.c)
 *     ?_GetDropTargetFromUnknown@@YGJPAUIUnknown@@PAPAUIDropTarget@@@Z @ 0x698B3F3F (-_GetDropTargetFromUnknown@@YGJPAUIUnknown@@PAPAUIDropTarget@@@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __userpurge _ArePasteEffectsAvailable@<eax>(
        int a1@<edx>,
        struct IUnknown *a2@<ecx>,
        struct IUnknown *a3,
        _DWORD *a4,
        unsigned int a5,
        int *a6)
{
  int DropTargetFromUnknown; // esi
  struct IUnknown *v10; // [esp+0h] [ebp-28h]
  struct IDropTarget **v11; // [esp+4h] [ebp-24h]
  IDataObject_vtbl *v12; // [esp+14h] [ebp-14h] BYREF
  int v13; // [esp+24h] [ebp-4h]

  v12 = 0;
  *a4 = 1;
  v13 = 0;
  DropTargetFromUnknown = _GetDropTargetFromUnknown(v10, v11);
  if ( DropTargetFromUnknown >= 0 )
  {
    if ( a1 )
    {
      if ( OleInitialize(0) >= 0 )
      {
        CCritSecDelayInitBase::Enter(&g_csArePasteEffectsAvailable);
        *a4 = !Def_ArePasteEffectsAvailable(v12, (int)a3, a2, 0);
        LOBYTE(v13) = 1;
        LeaveCriticalSection(&g_csArePasteEffectsAvailable);
        OleUninitialize();
      }
    }
    else
    {
      DropTargetFromUnknown = -2147483638;
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v12);
  return DropTargetFromUnknown;
}
