/*
 * XREFs of ?Iterate@RawUsageIndex@details_abi@wil@@QBE_NV?$function@$$A6G_NPAXI0II@Z@wistd@@@Z @ 0x100CF93A
 * Callers:
 *     ?RecordWnfUsageIndex@details_abi@wil@@YGXPBU__WIL__WNF_STATE_NAME@@IABVRawUsageIndex@12@@Z @ 0x100CF662 (-RecordWnfUsageIndex@details_abi@wil@@YGXPBU__WIL__WNF_STATE_NAME@@IABVRawUsageIndex@12@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QAE_NAAPAEPAE@Z @ 0x100CFA33 (-Read@UsageIndexProperty@details_abi@wil@@QAE_NAAPAEPAE@Z.c)
 *     ??R?$__func@V_lambda_4b29d149b8821cfbae4eba16ce6a2849_@@$$A6G_NPAXI0II@Z@__function@wistd@@UAE_N$$QAPAX$$QAI011@Z @ 0x100CFAB0 (--R-$__func@V_lambda_4b29d149b8821cfbae4eba16ce6a2849_@@$$A6G_NPAXI0II@Z@__function@wistd@@UAE_N.c)
 *     ??1?$function@$$A6G_NPBG@Z@wistd@@QAE@XZ @ 0x100D0869 (--1-$function@$$A6G_NPBG@Z@wistd@@QAE@XZ.c)
 */

char __thiscall wil::details_abi::RawUsageIndex::Iterate(
        int this,
        char a2,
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
  __int16 v25; // [esp+Ch] [ebp-44h] BYREF
  char v26; // [esp+Eh] [ebp-42h]
  int v27; // [esp+10h] [ebp-40h]
  unsigned __int16 v28; // [esp+14h] [ebp-3Ch]
  int v29; // [esp+18h] [ebp-38h]
  int v30; // [esp+1Ch] [ebp-34h]
  int (__thiscall *v31)(int, int *, int *, int *, int *, int *); // [esp+20h] [ebp-30h]
  __int16 v32; // [esp+24h] [ebp-2Ch] BYREF
  char v33; // [esp+26h] [ebp-2Ah]
  unsigned int v34; // [esp+28h] [ebp-28h]
  unsigned __int16 v35; // [esp+2Ch] [ebp-24h]
  int v36; // [esp+30h] [ebp-20h]
  int v37; // [esp+34h] [ebp-1Ch]
  int v38; // [esp+38h] [ebp-18h] BYREF
  int v39; // [esp+3Ch] [ebp-14h] BYREF
  int v40; // [esp+40h] [ebp-10h] BYREF
  int v41; // [esp+44h] [ebp-Ch] BYREF
  int v42; // [esp+48h] [ebp-8h] BYREF
  unsigned __int8 *v43; // [esp+4Ch] [ebp-4h] BYREF

  v20 = 0;
  v34 = 0;
  v36 = 0;
  v21 = (unsigned __int8 *)(*(_DWORD *)(this + 16) + 10);
  v37 = 0;
  v43 = v21;
  v32 = *(_WORD *)(this + 2);
  v33 = *(_BYTE *)(this + 4);
  v35 = 0;
  v25 = *(_WORD *)(this + 6);
  v26 = *(_BYTE *)(this + 8);
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v30 = 0;
LABEL_2:
  while ( wil::details_abi::UsageIndexProperty::Read(
            (wil::details_abi::UsageIndexProperty *)&v32,
            &v43,
            *(unsigned __int8 **)(this + 20)) )
  {
    v22 = 0;
    if ( v34 )
    {
      while ( wil::details_abi::UsageIndexProperty::Read(
                (wil::details_abi::UsageIndexProperty *)&v25,
                &v43,
                *(unsigned __int8 **)(this + 20)) )
      {
        v42 = v27;
        v41 = v28;
        v40 = v30;
        v39 = v35;
        v38 = v37;
        if ( !a18 )
          __fastfail(7u);
        v31 = *(int (__thiscall **)(int, int *, int *, int *, int *, int *))(*(_DWORD *)a18 + 16);
        if ( (char *)v31 == (char *)wistd::__function::__func<_lambda_4b29d149b8821cfbae4eba16ce6a2849_,bool __stdcall (void *,unsigned int,void *,unsigned int,unsigned int)>::operator() )
          v23 = wistd::__function::__func<_lambda_4b29d149b8821cfbae4eba16ce6a2849_,bool __stdcall (void *,unsigned int,void *,unsigned int,unsigned int)>::operator()(
                  &v38,
                  &v39,
                  &v40,
                  &v41,
                  &v42);
        else
          v23 = v31(a18, &v38, &v39, &v40, &v41, &v42);
        if ( !v23 )
          goto LABEL_12;
        if ( ++v22 >= v34 )
          goto LABEL_2;
      }
    }
  }
  v20 = 1;
LABEL_12:
  wistd::function<bool __stdcall (unsigned short const *)>::~function<bool __stdcall (unsigned short const *)>(&a2);
  return v20;
}
