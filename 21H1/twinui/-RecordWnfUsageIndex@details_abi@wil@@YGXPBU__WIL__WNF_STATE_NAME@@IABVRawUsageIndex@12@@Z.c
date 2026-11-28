/*
 * XREFs of ?RecordWnfUsageIndex@details_abi@wil@@YGXPBU__WIL__WNF_STATE_NAME@@IABVRawUsageIndex@12@@Z @ 0x100CF662
 * Callers:
 *     ?Record@UsageIndexes@details_abi@wil@@QAEXXZ @ 0x100CF87D (-Record@UsageIndexes@details_abi@wil@@QAEXXZ.c)
 * Callees:
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QBE_NV?$function@$$A6G_NPAXI0II@Z@wistd@@@Z @ 0x100CF93A (-Iterate@RawUsageIndex@details_abi@wil@@QBE_NV-$function@$$A6G_NPAXI0II@Z@wistd@@@Z.c)
 *     ??0RawUsageIndex@details_abi@wil@@QAE@GGW4CountSize@12@G0@Z @ 0x100D06DE (--0RawUsageIndex@details_abi@wil@@QAE@GGW4CountSize@12@G0@Z.c)
 *     ?ReadWnfUsageBuffer@details_abi@wil@@YG_NPBU__WIL__WNF_STATE_NAME@@PAEIAAVRawUsageIndex@12@PAK@Z @ 0x100D0916 (-ReadWnfUsageBuffer@details_abi@wil@@YG_NPBU__WIL__WNF_STATE_NAME@@PAEIAAVRawUsageIndex@12@PAK@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x10153D80 (__chkstk.c)
 *     ?wil_details_NtUpdateWnfStateData@@YGJPBU__WIL__WNF_STATE_NAME@@PBXKPBU__WIL__WNF_TYPE_ID@@1KK@Z @ 0x101A7A3A (-wil_details_NtUpdateWnfStateData@@YGJPBU__WIL__WNF_STATE_NAME@@PBXKPBU__WIL__WNF_TYPE_ID@@1KK@Z.c)
 */

void __userpurge wil::details_abi::RecordWnfUsageIndex(
        int a1@<edx>,
        unsigned int a2@<ecx>,
        wil::details_abi *this,
        const struct __WIL__WNF_STATE_NAME *a4,
        unsigned int a5,
        const struct wil::details_abi::RawUsageIndex *a6)
{
  wil::details_abi *v7; // ecx
  wil::details_abi *v8; // ecx
  char v9; // cl
  unsigned int v10; // esi
  void *v11; // eax
  int updated; // eax
  const void *v13; // ecx
  HANDLE ProcessHeap; // eax
  void *v15; // eax
  HANDLE v16; // eax
  char v17; // [esp-48h] [ebp-10ACh]
  int v18; // [esp-44h] [ebp-10A8h]
  _DWORD v19[14]; // [esp-40h] [ebp-10A4h] BYREF
  _DWORD *v20; // [esp-8h] [ebp-106Ch]
  LPVOID v21; // [esp-4h] [ebp-1068h]
  unsigned int v22; // [esp+0h] [ebp-1064h]
  struct wil::details_abi::RawUsageIndex *v23; // [esp+4h] [ebp-1060h]
  unsigned int *v24; // [esp+8h] [ebp-105Ch]
  _BYTE v25[16]; // [esp+Ch] [ebp-1058h] BYREF
  int v26; // [esp+1Ch] [ebp-1048h]
  int v27; // [esp+20h] [ebp-1044h]
  LPVOID lpMem; // [esp+28h] [ebp-103Ch]
  char v29; // [esp+2Ch] [ebp-1038h]
  int *v30; // [esp+30h] [ebp-1034h]
  int *v31; // [esp+34h] [ebp-1030h]
  _BYTE *v32; // [esp+38h] [ebp-102Ch]
  unsigned int v33; // [esp+3Ch] [ebp-1028h]
  struct __WIL__WNF_TYPE_ID *v34; // [esp+40h] [ebp-1024h] BYREF
  wil::details_abi *v35; // [esp+44h] [ebp-1020h]
  int v36; // [esp+48h] [ebp-101Ch] BYREF
  int v37; // [esp+4Ch] [ebp-1018h] BYREF
  unsigned int v38; // [esp+50h] [ebp-1014h]
  char v39; // [esp+57h] [ebp-100Dh]

  v38 = 0;
  v36 = 0;
  v7 = this;
  v35 = this;
  v33 = a2 + 8 * a1;
  while ( 1 )
  {
    wil::details_abi::RawUsageIndex::RawUsageIndex(
      v25,
      *(unsigned __int16 *)v7,
      *((unsigned __int16 *)v7 + 1),
      *((unsigned __int8 *)v7 + 4),
      *((unsigned __int16 *)v7 + 3),
      *((unsigned __int8 *)v7 + 8));
    if ( !wil::details_abi::ReadWnfUsageBuffer(
            v8,
            (const struct __WIL__WNF_STATE_NAME *)v25,
            (struct __WIL__WNF_TYPE_ID *)&v34,
            v22,
            v23,
            v24) )
      break;
    v37 = 0;
    v30 = &v37;
    v31 = &v36;
    v32 = v25;
    v20 = v19;
    v9 = ((_DWORD (__stdcall *)(char, int, void **, int *, int *, _BYTE *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))wil::details_abi::RawUsageIndex::Iterate)(
           v17,
           v18,
           &wistd::__function::__func<_lambda_4b29d149b8821cfbae4eba16ce6a2849_,bool __stdcall (void *,unsigned int,void *,unsigned int,unsigned int)>::`vftable',
           &v37,
           &v36,
           v25,
           v19[4],
           v19[5],
           v19[6],
           v19[7],
           v19[8],
           v19[9],
           v19[10],
           v19[11],
           v19[12],
           v19[13]);
    v39 = v9;
    if ( !v29 )
      goto LABEL_4;
    updated = wil_details_NtUpdateWnfStateData(
                (const struct __WIL__WNF_STATE_NAME *)(v27 - v26),
                (const void *)(v27 - v26),
                v27 - v26,
                v34,
                (const void *)1,
                v22,
                (unsigned int)v23);
    if ( updated != -1073741823 )
    {
      if ( updated )
        wil_details_NtUpdateWnfStateData(
          (const struct __WIL__WNF_STATE_NAME *)(v27 - v26),
          v13,
          (unsigned int)v13,
          0,
          0,
          v22,
          (unsigned int)v23);
      v9 = v39;
LABEL_4:
      a2 += 8;
      v10 = v38;
      v36 = v37;
      goto LABEL_5;
    }
    v10 = v38 + 1;
    v9 = 0;
    ++v38;
    v39 = 0;
LABEL_5:
    v11 = lpMem;
    lpMem = 0;
    if ( v11 )
    {
      v21 = v11;
      v20 = 0;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, (DWORD)v20, v21);
      v9 = v39;
    }
    if ( v9 || a2 >= v33 || v10 >= 0x32 )
      return;
    v7 = v35;
  }
  v15 = lpMem;
  lpMem = 0;
  if ( v15 )
  {
    v21 = v15;
    v20 = 0;
    v16 = GetProcessHeap();
    HeapFree(v16, (DWORD)v20, v21);
  }
}
