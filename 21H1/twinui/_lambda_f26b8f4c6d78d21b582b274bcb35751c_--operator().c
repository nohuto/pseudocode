/*
 * XREFs of _lambda_f26b8f4c6d78d21b582b274bcb35751c_::operator() @ 0x101B7A53
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f26b8f4c6d78d21b582b274bcb35751c___::Run @ 0x101BA5A0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f26b8f4c6d78d21b582b274bcb35751c___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@AgileGitPtr@@QAEJW4AgileReferenceOptions@@ABU_GUID@@PAUIUnknown@@@Z @ 0x100AB4CA (-Initialize@AgileGitPtr@@QAEJW4AgileReferenceOptions@@ABU_GUID@@PAUIUnknown@@@Z.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$ActivateInstance@UIInspectable@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIInspectable@@@Z @ 0x101B674B (--$ActivateInstance@UIInspectable@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIInspectable@@@Z.c)
 */

int __usercall lambda_f26b8f4c6d78d21b582b274bcb35751c_::operator()@<eax>(int a1@<ecx>, int a2@<ebx>)
{
  int v3; // esi
  int v4; // eax
  int *v5; // ecx
  const unsigned __int16 *v7; // [esp+0h] [ebp-28h]
  unsigned __int16 **v8; // [esp+4h] [ebp-24h]
  struct IUnknown *v9; // [esp+8h] [ebp-20h] BYREF
  HSTRING_HEADER v10; // [esp+Ch] [ebp-1Ch] BYREF

  v9 = 0;
  v3 = *(_DWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v10, (PCWSTR *)a1, 0, v7, v8) + 20);
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CHostExperienceManager **)&v9);
  v4 = Windows::Foundation::ActivateInstance<IInspectable>(&v9, v3, a2);
  v5 = *(int **)(a1 + 8);
  *v5 = v4;
  if ( **(int **)(a1 + 8) >= 0 )
    **(_DWORD **)(a1 + 8) = AgileGitPtr::Initialize(
                              *(AgileGitPtr **)(a1 + 4),
                              (enum AgileReferenceOptions)v5,
                              &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                              v9);
  return Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CHostExperienceManager **)&v9);
}
