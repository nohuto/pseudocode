/*
 * XREFs of ?InvokeBackContract@ShellTargetingTracker@@UAGJW4SHELL_TARGET_IDENTIFIER@@@Z @ 0x10380F10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_07dca1c230a850586664899e622da94a___ @ 0x1014AA77 (Windows--Internal--ComTaskPool--QueueTask__lambda_07dca1c230a850586664899e622da94a___.c)
 *     _lambda_07dca1c230a850586664899e622da94a_::__lambda_07dca1c230a850586664899e622da94a_ @ 0x1014AACC (_lambda_07dca1c230a850586664899e622da94a_--__lambda_07dca1c230a850586664899e622da94a_.c)
 */

int __stdcall ShellTargetingTracker::InvokeBackContract(RTL_SRWLOCK *a1, int a2)
{
  _DWORD *Ptr; // edi
  int v3; // ecx
  RTL_SRWLOCK *v5; // [esp+Ch] [ebp-8h] BYREF
  _DWORD *v6; // [esp+10h] [ebp-4h] BYREF

  AcquireSRWLockExclusive(a1 + 17);
  Ptr = a1[19].Ptr;
  v6 = &Ptr[(int)a1[20].Ptr];
  if ( Ptr != v6 )
  {
    while ( (*(int (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*Ptr + 12))(*(_DWORD *)(*(_DWORD *)*Ptr + 12), *Ptr) != a2
         || ((*(int (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*Ptr + 16))(*(_DWORD *)(*(_DWORD *)*Ptr + 16), *Ptr) & 1) == 0 )
    {
      if ( ++Ptr == v6 )
        goto LABEL_7;
    }
    v5 = a1 - 16;
    v6 = (_DWORD *)*Ptr;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v6);
    Windows::Internal::ComTaskPool::QueueTask__lambda_07dca1c230a850586664899e622da94a___(v3, (int *)&v5);
    lambda_07dca1c230a850586664899e622da94a_::__lambda_07dca1c230a850586664899e622da94a_((int *)&v5);
  }
LABEL_7:
  if ( a1 != (RTL_SRWLOCK *)-68 )
    ReleaseSRWLockExclusive(a1 + 17);
  return 0;
}
