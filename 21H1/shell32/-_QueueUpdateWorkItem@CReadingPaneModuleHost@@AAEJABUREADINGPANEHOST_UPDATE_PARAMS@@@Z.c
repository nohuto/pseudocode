/*
 * XREFs of ?_QueueUpdateWorkItem@CReadingPaneModuleHost@@AAEJABUREADINGPANEHOST_UPDATE_PARAMS@@@Z @ 0x69BEF6C9
 * Callers:
 *     ?Update@CReadingPaneModuleHost@@QAEXH@Z @ 0x698B3DC0 (-Update@CReadingPaneModuleHost@@QAEXH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_QueryServiceObject@@YGJPAUIUnknown@@ABU_GUID@@11PAPAX@Z @ 0x698AF816 (-IUnknown_QueryServiceObject@@YGJPAUIUnknown@@ABU_GUID@@11PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CreateInstance@CReadingPaneHostUpdateWorkItem@@SGJABUREADINGPANEHOST_UPDATE_PARAMS@@PAPAUIFrameWorkItem@@@Z @ 0x69BEE7A7 (-CreateInstance@CReadingPaneHostUpdateWorkItem@@SGJABUREADINGPANEHOST_UPDATE_PARAMS@@PAPAUIFrame.c)
 */

HRESULT __thiscall CReadingPaneModuleHost::_QueueUpdateWorkItem(
        IUnknown **this,
        const struct READINGPANEHOST_UPDATE_PARAMS *a2)
{
  HRESULT v3; // esi
  const struct _GUID *v5; // [esp+0h] [ebp-28h]
  void **v6; // [esp+4h] [ebp-24h]
  IUnknown *punk; // [esp+10h] [ebp-18h] BYREF
  struct _GUID v8; // [esp+14h] [ebp-14h] BYREF
  int v9; // [esp+24h] [ebp-4h]

  v8.Data1 = 0;
  v9 = 0;
  v3 = IUnknown_QueryServiceObject(
         &IID_IFrameManager,
         this[56],
         (struct IUnknown *)&OID_FrameTaskManager,
         (struct IUnknown *)&_GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
         &v8,
         v5,
         v6);
  if ( v3 >= 0 )
  {
    punk = 0;
    LOBYTE(v9) = 1;
    v3 = CReadingPaneHostUpdateWorkItem::CreateInstance(a2, &punk);
    if ( v3 >= 0 )
    {
      IUnknown_Set(this + 58, punk);
      v3 = (*(int (__thiscall **)(_DWORD, unsigned int, IUnknown *, int *, int))(*(_DWORD *)v8.Data1 + 12))(
             *(_DWORD *)(*(_DWORD *)v8.Data1 + 12),
             v8.Data1,
             punk,
             TOID_ReadingPaneHostUpdateTask,
             1);
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&punk);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v8);
  return v3;
}
