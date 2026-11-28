/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b6c379d3619d16ead42cacb71046f103___::CTaskWrapper__lambda_b6c379d3619d16ead42cacb71046f103_____lambda_b6c379d3619d16ead42cacb71046f103___ @ 0x1803D8B1C
 * Callers:
 *     ?ShowToast@TabletModeToast@@QEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1803DA360 (-ShowToast@TabletModeToast@@QEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18004EB4C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b6c379d3619d16ead42cacb71046f103___::CTaskWrapper__lambda_b6c379d3619d16ead42cacb71046f103_____lambda_b6c379d3619d16ead42cacb71046f103___(
        __int64 a1,
        __int64 a2)
{
  int v4; // eax
  _QWORD *v5; // rbx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(a1);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 8);
  v4 = *(_DWORD *)(a2 + 12);
  v5 = (_QWORD *)(a2 + 16);
  *(_DWORD *)(a1 + 28) = v4;
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( (_QWORD *)(a1 + 32) != v5 )
  {
    *(_QWORD *)(a1 + 32) = *v5;
    *v5 = 0LL;
  }
  *(_QWORD *)a1 = &off_180489B58;
  return a1;
}
