/*
 * XREFs of ?CreateStateRepositoryQuerySource@StateRepoHelpers@@YGJPBG0PAPAUIQuerySource@@@Z @ 0x69A6DE04
 * Callers:
 *     ?_InitProgid@CAssocProgidElement@@IAEJPBG_N@Z @ 0x6992360B (-_InitProgid@CAssocProgidElement@@IAEJPBG_N@Z.c)
 *     ?_InitSource@CAssocExtensionElement@@MAEJXZ @ 0x69A70CE0 (-_InitSource@CAssocExtensionElement@@MAEJXZ.c)
 *     ?AssocElementCreateAndInitForOpenWith@@YGJABU_GUID@@PBGPAUHKEY__@@10PAPAX@Z @ 0x69AB78D6 (-AssocElementCreateAndInitForOpenWith@@YGJABU_GUID@@PBGPAUHKEY__@@10PAPAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$QueueTask@V_lambda_38fb362900a5e4a3e95c30ff3db7b3bb_@@@ComTaskPool@Internal@Windows@@SGJW4TaskApartment@12@W4TaskOptions@12@K$$QAV_lambda_38fb362900a5e4a3e95c30ff3db7b3bb_@@@Z @ 0x699884E1 (--$QueueTask@V_lambda_38fb362900a5e4a3e95c30ff3db7b3bb_@@@ComTaskPool@Internal@Windows@@SGJW4Tas.c)
 *     ??1?$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ @ 0x69A0CDA0 (--1-$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ.c)
 */

int __userpurge StateRepoHelpers::CreateStateRepositoryQuerySource@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        StateRepoHelpers *this,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        struct IQuerySource **a6)
{
  void *v6; // eax
  int v7; // esi
  int v8; // eax
  unsigned int v10; // [esp+0h] [ebp-30h]
  const char *v11; // [esp+4h] [ebp-2Ch]
  int v12; // [esp+8h] [ebp-28h]
  _DWORD v13[4]; // [esp+Ch] [ebp-24h] BYREF
  int v14; // [esp+1Ch] [ebp-14h] BYREF
  int v15; // [esp+20h] [ebp-10h] BYREF
  int v16; // [esp+24h] [ebp-Ch] BYREF
  int v17; // [esp+28h] [ebp-8h] BYREF

  v16 = 0;
  v13[0] = &v17;
  v13[1] = &v14;
  v13[2] = &v15;
  v13[3] = &v16;
  *(_DWORD *)this = 0;
  v15 = a1;
  v14 = a2;
  v17 = -2147023741;
  v6 = (void *)Windows::Internal::ComTaskPool::QueueTask<_lambda_38fb362900a5e4a3e95c30ff3db7b3bb_>(a2, v13);
  v7 = (int)v6;
  if ( (int)v6 >= 0 )
  {
    v7 = v17;
    if ( v17 >= 0 )
    {
      v8 = v16;
      v16 = 0;
      v7 = 0;
      *(_DWORD *)this = v8;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
      v6,
      v10,
      v11,
      v12);
  }
  Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>(&v16);
  return v7;
}
