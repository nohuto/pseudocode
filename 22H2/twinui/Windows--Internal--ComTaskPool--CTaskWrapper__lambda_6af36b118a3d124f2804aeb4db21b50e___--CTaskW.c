/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6af36b118a3d124f2804aeb4db21b50e___::CTaskWrapper__lambda_6af36b118a3d124f2804aeb4db21b50e_____lambda_6af36b118a3d124f2804aeb4db21b50e___ @ 0x18034E398
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_6af36b118a3d124f2804aeb4db21b50e___ @ 0x18034E774 (Windows--Internal--ComTaskPool--QueueTask__lambda_6af36b118a3d124f2804aeb4db21b50e___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18004EB4C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??0?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@@Z @ 0x18034F070 (--0-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvider.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6af36b118a3d124f2804aeb4db21b50e___::CTaskWrapper__lambda_6af36b118a3d124f2804aeb4db21b50e_____lambda_6af36b118a3d124f2804aeb4db21b50e___(
        __int64 a1,
        __int64 *a2)
{
  __int64 v4; // rax
  __int64 v5; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(a1);
  *(_QWORD *)(a1 + 24) = a2[1];
  *(_QWORD *)(a1 + 32) = a2[2];
  v4 = *a2;
  *a2 = 0LL;
  a2[2] = 0LL;
  a2[1] = 0LL;
  *(_BYTE *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 16) = v4;
  *((_BYTE *)a2 + 24) = 1;
  *(_QWORD *)(a1 + 56) = a2[5];
  *(_QWORD *)(a1 + 64) = a2[6];
  v5 = a2[4];
  a2[4] = 0LL;
  a2[6] = 0LL;
  a2[5] = 0LL;
  *(_BYTE *)(a1 + 72) = 0;
  *(_QWORD *)(a1 + 48) = v5;
  *((_BYTE *)a2 + 56) = 1;
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    a1 + 80,
    a2 + 8);
  *(_QWORD *)(a1 + 80) = &ClickNoteLogTelemetry::Screenshot::`vftable';
  *(_QWORD *)a1 = &off_180483B68;
  return a1;
}
