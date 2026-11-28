/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_0b65bd1231194a641d285ff449fd5b9a___ @ 0x101444F8
 * Callers:
 *     ?_SendVisibilityChanged@NotesManager@@AAEJPAUHWND__@@I_N@Z @ 0x102F76CA (-_SendVisibilityChanged@NotesManager@@AAEJPAUHWND__@@I_N@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0b65bd1231194a641d285ff449fd5b9a_____lambda_0b65bd1231194a641d285ff449fd5b9a___ @ 0x1014425C (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0b65bd1231194.c)
 */

int __stdcall Windows::Internal::ComTaskPool::QueueTask__lambda_0b65bd1231194a641d285ff449fd5b9a___(int a1, _DWORD *a2)
{
  int *v2; // eax
  int v3; // esi
  int v4; // edi
  _DWORD *v6; // [esp-4h] [ebp-10h]
  _DWORD *v7; // [esp+8h] [ebp-4h] BYREF

  v2 = (int *)Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0b65bd1231194a641d285ff449fd5b9a_____lambda_0b65bd1231194a641d285ff449fd5b9a___(
                &v7,
                a2);
  v3 = *v2;
  *v2 = 0;
  if ( v7 )
  {
    v6 = v7;
    v7 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v6);
  }
  v4 = SHTaskPoolQueueTask(0, 2, a1, 0, v3, 0);
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  return v4;
}
