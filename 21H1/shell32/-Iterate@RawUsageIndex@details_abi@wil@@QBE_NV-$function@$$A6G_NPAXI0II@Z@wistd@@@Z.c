/*
 * XREFs of ?Iterate@RawUsageIndex@details_abi@wil@@QBE_NV?$function@$$A6G_NPAXI0II@Z@wistd@@@Z @ 0x6990ED2D
 * Callers:
 *     ?RecordWnfUsageIndex@details_abi@wil@@YGXPBU__WIL__WNF_STATE_NAME@@IABVRawUsageIndex@12@@Z @ 0x6990D9C0 (-RecordWnfUsageIndex@details_abi@wil@@YGXPBU__WIL__WNF_STATE_NAME@@IABVRawUsageIndex@12@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1?$function@$$A6GXABUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@Z@wistd@@QAE@XZ @ 0x699064D8 (--1-$function@$$A6GXABUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@Z@wistd@@QAE@XZ.c)
 *     ??R?$__func@V_lambda_4b29d149b8821cfbae4eba16ce6a2849_@@$$A6G_NPAXI0II@Z@__function@wistd@@UAE_N$$QAPAX$$QAI011@Z @ 0x6990E8D0 (--R-$__func@V_lambda_4b29d149b8821cfbae4eba16ce6a2849_@@$$A6G_NPAXI0II@Z@__function@wistd@@UAE_N.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QAE_NAAPAEPAE@Z @ 0x6990F595 (-Read@UsageIndexProperty@details_abi@wil@@QAE_NAAPAEPAE@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

char __thiscall wil::details_abi::RawUsageIndex::Iterate(
        int this,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12,
        int a13,
        int a14,
        int a15,
        int a16,
        int a17,
        int a18,
        int a19)
{
  char v20; // bl
  unsigned __int8 *v21; // eax
  int v22; // edi
  char v23; // al
  char (__thiscall *v25)(int, void **, unsigned int *, void **, unsigned int *, unsigned int *); // [esp+10h] [ebp-54h]
  unsigned __int8 *v26; // [esp+14h] [ebp-50h] BYREF
  __int16 v27; // [esp+18h] [ebp-4Ch] BYREF
  char v28; // [esp+1Ah] [ebp-4Ah]
  unsigned int v29; // [esp+1Ch] [ebp-48h]
  unsigned __int16 v30; // [esp+20h] [ebp-44h]
  int v31; // [esp+24h] [ebp-40h]
  void *v32; // [esp+28h] [ebp-3Ch]
  __int16 v33; // [esp+2Ch] [ebp-38h] BYREF
  char v34; // [esp+2Eh] [ebp-36h]
  unsigned int v35; // [esp+30h] [ebp-34h]
  unsigned __int16 v36; // [esp+34h] [ebp-30h]
  int v37; // [esp+38h] [ebp-2Ch]
  void *v38; // [esp+3Ch] [ebp-28h]
  void *v39; // [esp+40h] [ebp-24h] BYREF
  void *v40; // [esp+44h] [ebp-20h] BYREF
  unsigned int v41; // [esp+48h] [ebp-1Ch] BYREF
  unsigned int v42; // [esp+4Ch] [ebp-18h] BYREF
  unsigned int v43[5]; // [esp+50h] [ebp-14h] BYREF

  v20 = 0;
  v43[4] = 0;
  v21 = (unsigned __int8 *)(*(_DWORD *)(this + 16) + 10);
  v35 = 0;
  v26 = v21;
  v33 = *(_WORD *)(this + 2);
  v34 = *(_BYTE *)(this + 4);
  v36 = 0;
  v27 = *(_WORD *)(this + 6);
  v28 = *(_BYTE *)(this + 8);
  v37 = 0;
  v38 = 0;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  v32 = 0;
LABEL_2:
  while ( wil::details_abi::UsageIndexProperty::Read(
            (wil::details_abi::UsageIndexProperty *)&v33,
            &v26,
            *(unsigned __int8 **)(this + 20)) )
  {
    v22 = 0;
    if ( v35 )
    {
      while ( wil::details_abi::UsageIndexProperty::Read(
                (wil::details_abi::UsageIndexProperty *)&v27,
                &v26,
                *(unsigned __int8 **)(this + 20)) )
      {
        v43[0] = v29;
        v42 = v30;
        v40 = v32;
        v41 = v36;
        v39 = v38;
        if ( !a18 )
          __fastfail(7u);
        v25 = *(char (__thiscall **)(int, void **, unsigned int *, void **, unsigned int *, unsigned int *))(*(_DWORD *)a18 + 16);
        if ( v25 == wistd::__function::__func<_lambda_4b29d149b8821cfbae4eba16ce6a2849_,bool __stdcall (void *,unsigned int,void *,unsigned int,unsigned int)>::operator() )
          v23 = wistd::__function::__func<_lambda_4b29d149b8821cfbae4eba16ce6a2849_,bool __stdcall (void *,unsigned int,void *,unsigned int,unsigned int)>::operator()(
                  a18,
                  &v39,
                  &v41,
                  &v40,
                  &v42,
                  v43);
        else
          v23 = v25(a18, &v39, &v41, &v40, &v42, v43);
        if ( !v23 )
          goto LABEL_12;
        if ( ++v22 >= v35 )
          goto LABEL_2;
      }
    }
  }
  v20 = 1;
LABEL_12:
  wistd::function<void __stdcall (CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &)>::~function<void __stdcall (CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &)>(&a2);
  return v20;
}
