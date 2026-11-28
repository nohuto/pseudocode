/*
 * XREFs of ??$QueueTask@V_lambda_3708494dbef116f624c7c386cd2eea6f_@@@ComTaskPool@Internal@Windows@@SGJW4TaskApartment@12@W4TaskOptions@12@K$$QAV_lambda_3708494dbef116f624c7c386cd2eea6f_@@@Z @ 0x1014296C
 * Callers:
 *     ??$_MakeAndInitializeOnSTAThread@VProxyModalWindow@Internal@ShellExperienceHelpers@@UIProxyModalWindow@23@V_lambda_a3a8e93a196d522623d7996ba3ba9aca_@@@ComTaskPool@Internal@Windows@@CGJW4TaskOptions@12@KPAPAUIProxyModalWindow@1ShellExperienceHelpers@@ABV_lambda_a3a8e93a196d522623d7996ba3ba9aca_@@@Z @ 0x101429C6 (--$_MakeAndInitializeOnSTAThread@VProxyModalWindow@Internal@ShellExperienceHelpers@@UIProxyModal.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_3708494dbef116f624c7c386cd2eea6f_@@@ComTaskPool@Internal@Windows@@V_lambda_3708494dbef116f624c7c386cd2eea6f_@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@V?$CTaskWrapper@V_lambda_3708494dbef116f624c7c386cd2eea6f_@@@ComTaskPool@Internal@Windows@@@12@$$QAV_lambda_3708494dbef116f624c7c386cd2eea6f_@@@Z @ 0x10142755 (--$Make@V-$CTaskWrapper@V_lambda_3708494dbef116f624c7c386cd2eea6f_@@@ComTaskPool@Internal@Window.c)
 */

int __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_3708494dbef116f624c7c386cd2eea6f_>(
        int a1,
        int a2,
        int a3,
        _DWORD *a4)
{
  int *v5; // eax
  int v6; // esi
  int v7; // edi
  _DWORD *v9; // [esp-4h] [ebp-14h]
  _DWORD *v10; // [esp+Ch] [ebp-4h] BYREF

  v5 = (int *)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_3708494dbef116f624c7c386cd2eea6f_>,_lambda_3708494dbef116f624c7c386cd2eea6f_>(
                &v10,
                a4);
  v6 = *v5;
  *v5 = 0;
  if ( v10 )
  {
    v9 = v10;
    v10 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v9);
  }
  v7 = SHTaskPoolQueueTask(1, a2, a3, 0, v6, 0);
  if ( v6 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  return v7;
}
