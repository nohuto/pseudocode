/*
 * XREFs of ?GetScheduler@@YGJPAUIUnknown@@PAPAUIShellTaskScheduler@@@Z @ 0x69B0B3A1
 * Callers:
 *     ?_InitTaskCancelItems@CThumbnail@@AAEJXZ @ 0x69B0BCE7 (-_InitTaskCancelItems@CThumbnail@@AAEJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __fastcall GetScheduler(IUnknown *a1, _DWORD *a2)
{
  HRESULT Instance; // esi
  void *v4; // eax
  void *ppvOut[5]; // [esp+10h] [ebp-14h] BYREF

  *a2 = 0;
  ppvOut[0] = 0;
  ppvOut[4] = 0;
  if ( IUnknown_QueryService(a1, &IID_IShellTaskScheduler, &_GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec, ppvOut) >= 0
    || (Instance = CoCreateInstance(
                     &_GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
                     0,
                     1u,
                     &_GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
                     ppvOut),
        Instance >= 0) )
  {
    Instance = (*(int (__thiscall **)(_DWORD, void *, int, int))(*(_DWORD *)ppvOut[0] + 24))(
                 *(_DWORD *)(*(_DWORD *)ppvOut[0] + 24),
                 ppvOut[0],
                 1,
                 -2);
    if ( Instance >= 0 )
    {
      v4 = ppvOut[0];
      ppvOut[0] = 0;
      *a2 = v4;
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppvOut);
  return Instance;
}
