/*
 * XREFs of ?RuntimeClassInitialize@BackTracker@@QAEJXZ @ 0x100EA8A8
 * Callers:
 *     ??$MakeAndInitialize@VBackTracker@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x100EA178 (--$MakeAndInitialize@VBackTracker@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$CloakedIid@UIAgileObject@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100AD1C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$CloakedIid@UIA.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCreationThreadDispatcher@@@Z @ 0x100EB904 (--$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCreationTh.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z @ 0x100FEF6D (-RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void *__thiscall BackTracker::RuntimeClassInitialize(BackTracker *this)
{
  void *v2; // eax
  void *v3; // esi
  void *v4; // eax
  int v6; // [esp-4h] [ebp-2Ch]
  unsigned int v7; // [esp+0h] [ebp-28h]
  const char *v8; // [esp+4h] [ebp-24h]
  int v9; // [esp+8h] [ebp-20h]
  SID v10; // [esp+Ch] [ebp-1Ch] BYREF
  int v11; // [esp+18h] [ebp-10h]
  int v12; // [esp+1Ch] [ebp-Ch]
  int v13; // [esp+20h] [ebp-8h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  v10 = SID_BackComponent;
  v11 = *((_DWORD *)&SID_BackComponent + 3);
  v12 = 0;
  v13 = 0;
  v2 = (void *)CImmersiveShellComponent::RegisterServiceInformation(
                 (BackTracker *)((char *)this + 12),
                 (const struct CImmersiveShellComponent::ISC_SERVICE *)&v10,
                 1u);
  v3 = v2;
  if ( (int)v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      102,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      v2,
      v7,
      v8,
      v9);
  }
  else
  {
    if ( *((_DWORD *)this + 77) )
    {
      v6 = *((_DWORD *)this + 77);
      *((_DWORD *)this + 77) = 0;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::CloakedIid<IAgileObject>,Microsoft::WRL::FtmBase>::Release(v6);
    }
    v4 = (void *)Microsoft::WRL::Details::MakeAndInitialize<CreationThreadDispatcher,CreationThreadDispatcher,>((char *)this + 308);
    v3 = v4;
    if ( (int)v4 >= 0 )
      return 0;
    wil::details::in1diag3::Return_Hr(
      103,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      v4,
      v7,
      v8,
      v9);
  }
  return v3;
}
