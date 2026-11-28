/*
 * XREFs of ?CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z @ 0x1800140B8
 * Callers:
 *     ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x180013A9C (-AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z.c)
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x18006BB00 (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?_InitSource@CAssocExtensionElement@@MEAAJXZ @ 0x180249BD0 (-_InitSource@CAssocExtensionElement@@MEAAJXZ.c)
 *     ?_InitSource@CAssocUnknownProgidElement@@MEAAJXZ @ 0x180249FF0 (-_InitSource@CAssocUnknownProgidElement@@MEAAJXZ.c)
 * Callees:
 *     ??$QueueTask@V_lambda_16798418e84b449425a709386e277013_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_16798418e84b449425a709386e277013_@@@Z @ 0x180014154 (--$QueueTask@V_lambda_16798418e84b449425a709386e277013_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall StateRepoHelpers::CreateStateRepositoryQuerySource(
        StateRepoHelpers *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        struct IQuerySource **a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // rax
  _QWORD v9[4]; // [rsp+20h] [rbp-40h] BYREF
  int v10; // [rsp+40h] [rbp-20h] BYREF
  __int64 v11; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  StateRepoHelpers *v13; // [rsp+80h] [rbp+20h] BYREF
  const unsigned __int16 *v14; // [rsp+88h] [rbp+28h] BYREF

  v14 = a2;
  v13 = this;
  *(_QWORD *)a3 = 0LL;
  v11 = 0LL;
  v9[0] = &v10;
  v10 = -2147023741;
  v9[1] = &v13;
  v9[2] = &v14;
  v9[3] = &v11;
  v5 = Windows::Internal::ComTaskPool::QueueTask<_lambda_16798418e84b449425a709386e277013_>(this, a2, a3, v9);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x109,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
      (const char *)(unsigned int)v5,
      v9[0]);
  }
  else
  {
    v6 = v10;
    if ( v10 >= 0 )
    {
      v8 = v11;
      v11 = 0LL;
      v6 = 0;
      *(_QWORD *)a3 = v8;
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
  return v6;
}
