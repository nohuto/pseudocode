/*
 * XREFs of ?RecordWnfUsageIndex@details_abi@wil@@YGXPBU__WIL__WNF_STATE_NAME@@IABVRawUsageIndex@12@@Z @ 0x6990D9C0
 * Callers:
 *     ?Record@UsageIndexes@details_abi@wil@@QAEXXZ @ 0x6990E6C8 (-Record@UsageIndexes@details_abi@wil@@QAEXXZ.c)
 * Callees:
 *     ?ReadWnfUsageBuffer@details_abi@wil@@YG_NPBU__WIL__WNF_STATE_NAME@@PAEIAAVRawUsageIndex@12@PAK@Z @ 0x6990DBB4 (-ReadWnfUsageBuffer@details_abi@wil@@YG_NPBU__WIL__WNF_STATE_NAME@@PAEIAAVRawUsageIndex@12@PAK@Z.c)
 *     ?wil_details_NtUpdateWnfStateData@@YGJPBU__WIL__WNF_STATE_NAME@@PBXKPBU__WIL__WNF_TYPE_ID@@1KK@Z @ 0x6990E44D (-wil_details_NtUpdateWnfStateData@@YGJPBU__WIL__WNF_STATE_NAME@@PBXKPBU__WIL__WNF_TYPE_ID@@1KK@Z.c)
 *     ??0RawUsageIndex@details_abi@wil@@QAE@GGW4CountSize@12@G0@Z @ 0x6990E834 (--0RawUsageIndex@details_abi@wil@@QAE@GGW4CountSize@12@G0@Z.c)
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QBE_NV?$function@$$A6G_NPAXI0II@Z@wistd@@@Z @ 0x6990ED2D (-Iterate@RawUsageIndex@details_abi@wil@@QBE_NV-$function@$$A6G_NPAXI0II@Z@wistd@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 */

void __userpurge wil::details_abi::RecordWnfUsageIndex(
        int a1@<edx>,
        unsigned int a2@<ecx>,
        wil::details_abi *this,
        const struct __WIL__WNF_STATE_NAME *a4,
        unsigned int a5,
        const struct wil::details_abi::RawUsageIndex *a6)
{
  unsigned int v6; // ebx
  wil::details_abi *v7; // ecx
  char v8; // cl
  int updated; // eax
  const void *v10; // ecx
  unsigned int v11; // esi
  void *v12; // eax
  HANDLE ProcessHeap; // eax
  void *v14; // eax
  HANDLE v15; // eax
  char v16; // [esp-48h] [ebp-10BCh]
  int v17; // [esp-44h] [ebp-10B8h]
  _DWORD v18[14]; // [esp-40h] [ebp-10B4h] BYREF
  _DWORD *v19; // [esp-8h] [ebp-107Ch]
  LPVOID v20; // [esp-4h] [ebp-1078h]
  unsigned int v21; // [esp+0h] [ebp-1074h]
  struct wil::details_abi::RawUsageIndex *v22; // [esp+4h] [ebp-1070h]
  unsigned int *v23; // [esp+8h] [ebp-106Ch]
  unsigned int v24; // [esp+18h] [ebp-105Ch]
  unsigned int v25; // [esp+1Ch] [ebp-1058h]
  char v26; // [esp+23h] [ebp-1051h]
  _BYTE v27[16]; // [esp+24h] [ebp-1050h] BYREF
  int v28; // [esp+34h] [ebp-1040h]
  int v29; // [esp+38h] [ebp-103Ch]
  LPVOID lpMem; // [esp+40h] [ebp-1034h]
  char v31; // [esp+44h] [ebp-1030h]
  int *v32; // [esp+48h] [ebp-102Ch]
  int *v33; // [esp+4Ch] [ebp-1028h]
  _BYTE *v34; // [esp+50h] [ebp-1024h]
  struct __WIL__WNF_TYPE_ID *v35; // [esp+54h] [ebp-1020h] BYREF
  int v36; // [esp+58h] [ebp-101Ch] BYREF
  int v37; // [esp+5Ch] [ebp-1018h] BYREF
  int v38; // [esp+1070h] [ebp-4h]

  v6 = a2;
  v25 = 0;
  v36 = 0;
  v24 = a2 + 8 * a1;
  while ( 1 )
  {
    wil::details_abi::RawUsageIndex::RawUsageIndex(
      v27,
      *(unsigned __int16 *)this,
      *((unsigned __int16 *)this + 1),
      *((unsigned __int8 *)this + 4),
      *((unsigned __int16 *)this + 3),
      *((unsigned __int8 *)this + 8));
    v38 = 0;
    if ( !wil::details_abi::ReadWnfUsageBuffer(
            v7,
            (const struct __WIL__WNF_STATE_NAME *)v27,
            (struct __WIL__WNF_TYPE_ID *)&v35,
            v21,
            v22,
            v23) )
      break;
    v37 = 0;
    v32 = &v37;
    v33 = &v36;
    v34 = v27;
    v19 = v18;
    v8 = ((_DWORD (__stdcall *)(char, int, void **, int *, int *, _BYTE *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))wil::details_abi::RawUsageIndex::Iterate)(
           v16,
           v17,
           &wistd::__function::__func<_lambda_4b29d149b8821cfbae4eba16ce6a2849_,bool __stdcall (void *,unsigned int,void *,unsigned int,unsigned int)>::`vftable',
           &v37,
           &v36,
           v27,
           v18[4],
           v18[5],
           v18[6],
           v18[7],
           v18[8],
           v18[9],
           v18[10],
           v18[11],
           v18[12],
           v18[13]);
    v26 = v8;
    if ( v31 )
    {
      updated = wil_details_NtUpdateWnfStateData(
                  (const struct __WIL__WNF_STATE_NAME *)(v29 - v28),
                  (const void *)(v29 - v28),
                  v29 - v28,
                  v35,
                  (const void *)1,
                  v21,
                  (unsigned int)v22);
      if ( updated == -1073741823 )
      {
        v11 = v25 + 1;
        v8 = 0;
        ++v25;
        v26 = 0;
        goto LABEL_9;
      }
      if ( updated )
        wil_details_NtUpdateWnfStateData(
          (const struct __WIL__WNF_STATE_NAME *)(v29 - v28),
          v10,
          (unsigned int)v10,
          0,
          0,
          v21,
          (unsigned int)v22);
      v8 = v26;
    }
    v6 += 8;
    v11 = v25;
    v36 = v37;
LABEL_9:
    v38 = -1;
    v12 = lpMem;
    lpMem = 0;
    if ( v12 )
    {
      v20 = v12;
      v19 = 0;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, (DWORD)v19, v20);
      v8 = v26;
    }
    if ( v8 || v6 >= v24 || v11 >= 0x32 )
      return;
  }
  v14 = lpMem;
  lpMem = 0;
  if ( v14 )
  {
    v20 = v14;
    v19 = 0;
    v15 = GetProcessHeap();
    HeapFree(v15, (DWORD)v19, v20);
  }
}
