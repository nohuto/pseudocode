/*
 * XREFs of ?_CopyThreadProc@CCopyThread@@AAEJXZ @ 0x69C5D550
 * Callers:
 *     ?s_CopyThreadProc@CCopyThread@@CGKPAX@Z @ 0x69C5D8A0 (-s_CopyThreadProc@CCopyThread@@CGKPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x698C6D13 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UAGKXZ @ 0x698E0900 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?DoCopy@CCopyThread@@QAEJXZ @ 0x69C5BF4E (-DoCopy@CCopyThread@@QAEJXZ.c)
 */

int __thiscall CCopyThread::_CopyThreadProc(CCopyThread *this)
{
  int v2; // ebx
  int v3; // ecx
  void *v5; // [esp+Ch] [ebp-18h] BYREF
  _BYTE v6[16]; // [esp+10h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ShellTask_CopyFGD_CopyThread_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  *((_DWORD *)this + 5) = 0;
  if ( *((_DWORD *)this + 6) )
  {
    v2 = CMarshaledInterface::_Unmarshal(
           (CCopyThread *)((char *)this + 24),
           &_GUID_0000010e_0000_0000_c000_000000000046,
           (void **)this + 5,
           1);
    if ( !v2 )
    {
      v2 = CCopyThread::DoCopy(this);
      if ( (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 5))(
             ***((_DWORD ***)this + 5),
             *((_DWORD *)this + 5),
             &_GUID_3d8b0590_f691_11d2_8ea9_006097df5bd4,
             &v5) >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, void *, int, _DWORD, _DWORD))(*(_DWORD *)v5 + 28))(
          *(_DWORD *)(*(_DWORD *)v5 + 28),
          v5,
          v2,
          0,
          *((_DWORD *)this + 7));
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
      }
      (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 5) + 8))(
        *(_DWORD *)(**((_DWORD **)this + 5) + 8),
        *((_DWORD *)this + 5));
      *((_DWORD *)this + 5) = 0;
    }
  }
  else
  {
    v2 = -2147467259;
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v3,
      (const EVENT_DESCRIPTOR *)ShellTask_CopyFGD_CopyThread_Stop,
      v3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  return v2;
}
