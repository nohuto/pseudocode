/*
 * XREFs of Microsoft::WRL::Details::Make_ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_e09a95df8d4207267a911f215232f141_____lambda_e09a95df8d4207267a911f215232f141___ @ 0x1012C59E
 * Callers:
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_e09a95df8d4207267a911f215232f141___ @ 0x1012C5D8 (ShellPositionerHelpers--PerformCallbackOnView__lambda_e09a95df8d4207267a911f215232f141___.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$VectorChangedEventHandler@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@V?$FtmBaseEnableIfAgile@$00@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100AE380 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$VectorChangedE.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_e09a95df8d4207267a911f215232f141___::ShellPositionerCallback__lambda_e09a95df8d4207267a911f215232f141___ @ 0x1012C70A (ShellPositionerHelpers--Details--ShellPositionerCallback__lambda_e09a95df8d4207267a911f215232f14.c)
 */

int *__fastcall Microsoft::WRL::Details::Make_ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_e09a95df8d4207267a911f215232f141_____lambda_e09a95df8d4207267a911f215232f141___(
        int *a1,
        int a2)
{
  int v4; // edi

  *a1 = 0;
  if ( operator new(0x24u) )
  {
    v4 = ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_e09a95df8d4207267a911f215232f141___::ShellPositionerCallback__lambda_e09a95df8d4207267a911f215232f141___(a2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,FtmBaseEnableIfAgile<1>>::Release(*a1);
    *a1 = v4;
  }
  return a1;
}
