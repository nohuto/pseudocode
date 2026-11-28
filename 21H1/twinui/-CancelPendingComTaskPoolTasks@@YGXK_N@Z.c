/*
 * XREFs of ?CancelPendingComTaskPoolTasks@@YGXK_N@Z @ 0x102D738C
 * Callers:
 *     ??1CImmersiveMonitorManager@@EAE@XZ @ 0x102D6E8C (--1CImmersiveMonitorManager@@EAE@XZ.c)
 *     ??1CImmersiveMonitorNotificationServiceProxy@@EAE@XZ @ 0x102D8EC0 (--1CImmersiveMonitorNotificationServiceProxy@@EAE@XZ.c)
 *     ??1CSplashScreenDCompVisual@SplashScreen@@QAE@XZ @ 0x103EC982 (--1CSplashScreenDCompVisual@SplashScreen@@QAE@XZ.c)
 * Callees:
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$QueueTask@V_lambda_442e2efb92ff50056c3dd466bafdd723_@@@ComTaskPool@Internal@Windows@@SGJW4TaskApartment@12@W4TaskOptions@12@K$$QAV_lambda_442e2efb92ff50056c3dd466bafdd723_@@@Z @ 0x102D6AB4 (--$QueueTask@V_lambda_442e2efb92ff50056c3dd466bafdd723_@@@ComTaskPool@Internal@Windows@@SGJW4Tas.c)
 *     ??$QueueTask@V_lambda_c28e5174be0182a67c7dfff6c000ca56_@@@ComTaskPool@Internal@Windows@@SGJW4TaskApartment@12@W4TaskOptions@12@K$$QAV_lambda_c28e5174be0182a67c7dfff6c000ca56_@@@Z @ 0x102D6B82 (--$QueueTask@V_lambda_c28e5174be0182a67c7dfff6c000ca56_@@@ComTaskPool@Internal@Windows@@SGJW4Tas.c)
 */

void __thiscall CancelPendingComTaskPoolTasks(void *this)
{
  int v2; // esi
  int v3; // ecx
  HANDLE Event; // edi
  signed int LastError; // eax
  bool v6; // sf
  int v7; // ecx
  HANDLE v8; // [esp+10h] [ebp-14h] BYREF
  HANDLE v9; // [esp+14h] [ebp-10h]
  int v10; // [esp+20h] [ebp-4h]

  v2 = 0;
  v10 = 0;
  Event = CreateEventExW(0, 0, 1u, 0x1F0003u);
  v9 = Event;
  if ( Event )
    goto LABEL_15;
  LastError = GetLastError();
  v2 = LastError;
  v6 = LastError < 0;
  if ( LastError > 0 )
  {
    v2 = (unsigned __int16)LastError | 0x80070000;
    v6 = 1;
  }
  if ( v6 )
  {
LABEL_15:
    if ( v2 >= 0 )
    {
      v8 = Event;
      v2 = Windows::Internal::ComTaskPool::QueueTask<_lambda_c28e5174be0182a67c7dfff6c000ca56_>(v3, 258, (int)this, &v8);
      if ( v2 >= 0 )
        WaitForSingleObjectEx(Event, 0xFFFFFFFF, 0);
    }
  }
  else
  {
    v2 = -2147467259;
  }
  v10 = 1;
  v9 = 0;
  if ( !CAutoHandle_Policy<void *>::IsEmpty(Event) )
    CloseHandle(Event);
  v10 = -1;
  if ( v2 < 0 )
    Windows::Internal::ComTaskPool::QueueTask<_lambda_442e2efb92ff50056c3dd466bafdd723_>(v7, 258, (int)this, v7);
}
