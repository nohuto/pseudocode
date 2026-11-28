/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_bb90d810bbe8ae1b694f714a1c89b0cf___ @ 0x69995C44
 * Callers:
 *     ?Invoke@CCommonPlaceFolder@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69B11780 (-Invoke@CCommonPlaceFolder@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x69968D30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bb90d810bbe8ae1b694f714a1c89b0cf_____lambda_bb90d810bbe8ae1b694f714a1c89b0cf___ @ 0x69995BFA (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_bb90d810bbe8a.c)
 */

int __stdcall Windows::Internal::ComTaskPool::QueueTask__lambda_bb90d810bbe8ae1b694f714a1c89b0cf___(int a1, int a2)
{
  int *v2; // eax
  int v3; // esi
  int v4; // edi
  int v6; // [esp-4h] [ebp-10h]
  int v7; // [esp+8h] [ebp-4h] BYREF

  v2 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bb90d810bbe8ae1b694f714a1c89b0cf_____lambda_bb90d810bbe8ae1b694f714a1c89b0cf___(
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
  v4 = SHTaskPoolQueueTask(1, 4, 0, 0, v3, 0);
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  return v4;
}
