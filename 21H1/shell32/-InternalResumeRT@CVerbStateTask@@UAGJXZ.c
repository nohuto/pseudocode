/*
 * XREFs of ?InternalResumeRT@CVerbStateTask@@UAGJXZ @ 0x698C7470
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x698C6D13 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CVerbStateTask::InternalResumeRT(CVerbStateTask *this)
{
  int RegDataDrivenCommand; // edi
  IUnknown *v2; // eax
  int v4; // [esp+10h] [ebp-24h] BYREF
  void *v5; // [esp+14h] [ebp-20h] BYREF
  void *v6; // [esp+18h] [ebp-1Ch] BYREF
  void *v7; // [esp+1Ch] [ebp-18h] BYREF
  IUnknown *punk[4]; // [esp+20h] [ebp-14h] BYREF
  int v9; // [esp+30h] [ebp-4h]

  punk[0] = 0;
  v9 = 0;
  RegDataDrivenCommand = GetRegDataDrivenCommand(
                           0,
                           *((_DWORD *)this + 12),
                           *((_DWORD *)this + 13),
                           &_GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                           punk);
  if ( RegDataDrivenCommand >= 0 )
  {
    LOBYTE(v9) = 1;
    v5 = 0;
    if ( *((_DWORD *)this + 15) )
    {
      RegDataDrivenCommand = CMarshaledInterface::_Unmarshal(
                               (CVerbStateTask *)((char *)this + 60),
                               &_GUID_f2153260_232e_4474_9d0a_9f2ab153441d,
                               &v5,
                               1);
      if ( RegDataDrivenCommand >= 0 )
      {
        v6 = 0;
        if ( *((_DWORD *)this + 16) )
        {
          v6 = 0;
          RegDataDrivenCommand = CMarshaledInterface::_Unmarshal(
                                   (CVerbStateTask *)((char *)this + 64),
                                   &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                   &v6,
                                   1);
        }
        v2 = 0;
        v7 = 0;
        LOBYTE(v9) = 3;
        if ( RegDataDrivenCommand >= 0 )
        {
          if ( *((_DWORD *)this + 14) )
          {
            v7 = 0;
            RegDataDrivenCommand = CMarshaledInterface::_Unmarshal(
                                     (CVerbStateTask *)((char *)this + 56),
                                     &_GUID_00000000_0000_0000_c000_000000000046,
                                     &v7,
                                     1);
            v2 = (IUnknown *)v7;
          }
          if ( RegDataDrivenCommand >= 0 )
          {
            IUnknown_SetSite(punk[0], v2);
            v4 = 1;
            ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, void *, int, int *))punk[0]->__vftable[2].AddRef)(
              punk[0]->__vftable[2].AddRef,
              punk[0],
              v6,
              1,
              &v4);
            if ( !*((_DWORD *)this + 9) )
              RegDataDrivenCommand = (*(int (__thiscall **)(_DWORD, void *, _DWORD, int))(*(_DWORD *)v5 + 16))(
                                       *(_DWORD *)(*(_DWORD *)v5 + 16),
                                       v5,
                                       *((_DWORD *)this + 11),
                                       v4);
            IUnknown_SetSite(punk[0], 0);
          }
        }
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v7);
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v6);
      }
    }
    else
    {
      RegDataDrivenCommand = -2147467259;
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v5);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)punk);
  return RegDataDrivenCommand;
}
