/*
 * XREFs of ??$?0V_lambda_0a2d047b332e6101fd54da92b14d0a67_@@@?$CTaskWrapper@V_lambda_0a2d047b332e6101fd54da92b14d0a67_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_0a2d047b332e6101fd54da92b14d0a67_@@@Z @ 0x180310FB8
 * Callers:
 *     ??$QueueTask@V_lambda_0a2d047b332e6101fd54da92b14d0a67_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_0a2d047b332e6101fd54da92b14d0a67_@@@Z @ 0x1803118CC (--$QueueTask@V_lambda_0a2d047b332e6101fd54da92b14d0a67_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18004EB4C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_0a2d047b332e6101fd54da92b14d0a67_>::CTaskWrapper<_lambda_0a2d047b332e6101fd54da92b14d0a67_>(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v4; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(a1);
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( a1 + 16 != a2 )
  {
    *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 8);
  v4 = (_QWORD *)(a2 + 24);
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 40) = 0LL;
  if ( a1 + 40 != a2 + 24 )
  {
    *(_QWORD *)(a1 + 40) = *v4;
    *v4 = 0LL;
  }
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 32);
  *(_QWORD *)a1 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_0a2d047b332e6101fd54da92b14d0a67_>::`vftable';
  return a1;
}
