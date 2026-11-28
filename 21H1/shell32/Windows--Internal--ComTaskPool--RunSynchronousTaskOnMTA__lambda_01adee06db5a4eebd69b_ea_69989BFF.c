/*
 * XREFs of Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_01adee06db5a4eebd69b039dad2ba595____0 @ 0x69989BFF
 * Callers:
 *     Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_01adee06db5a4eebd69b039dad2ba595___ @ 0x69989BEA (Windows--Internal--ComTaskPool--RunSynchronousTaskOnMTA__lambda_01adee06db5a4eebd69b039dad2ba595.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x69968D30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_01adee06db5a4eebd69b039dad2ba595____long_&__lambda_01adee06db5a4eebd69b039dad2ba595___ @ 0x69989B8B (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CResultTaskWrapper__lambda_01adee0.c)
 */

int __fastcall Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_01adee06db5a4eebd69b039dad2ba595____0(
        int a1,
        int a2,
        _DWORD *a3)
{
  int v4; // edi
  int *v5; // eax
  int v6; // esi
  int v7; // eax
  int v8; // edi
  int v10; // [esp+Ch] [ebp-14h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [esp+10h] [ebp-10h] BYREF
  int v12; // [esp+14h] [ebp-Ch] BYREF
  APTTYPE pAptType; // [esp+18h] [ebp-8h] BYREF

  if ( CoGetApartmentType(&pAptType, &pAptQualifier) < 0 || pAptType == APTTYPE_STA || pAptType == APTTYPE_MAINSTA )
    v4 = 0;
  else
    v4 = 4;
  v12 = 0;
  v5 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_01adee06db5a4eebd69b039dad2ba595____long____lambda_01adee06db5a4eebd69b039dad2ba595___(
         &v10,
         (int)&v12,
         a3);
  v6 = *v5;
  *v5 = 0;
  v7 = v10;
  if ( v10 )
  {
    v10 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v7);
  }
  v8 = SHTaskPoolQueueTask(v4, 32, a2, 0, v6, 0);
  if ( v6 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  if ( v8 >= 0 )
    return v12;
  return v8;
}
