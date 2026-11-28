/*
 * XREFs of ?RegisterHotkeysCurrentThread@BroadcastDVRComponent@@AAEJ_N0@Z @ 0x100A8324
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_9602f6fdc978b1f50a18b95ad9298e32___::Invoke @ 0x100A8BA0 (CAsyncCallbackWithLambda__lambda_9602f6fdc978b1f50a18b95ad9298e32___--Invoke.c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x100B6D1F (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?IsGameDVREnabled@BroadcastDVRComponent@@AAE_NXZ @ 0x100F589B (-IsGameDVREnabled@BroadcastDVRComponent@@AAE_NXZ.c)
 *     ?UnregisterHotkeysCurrentThread@BroadcastDVRComponent@@AAEXXZ @ 0x10123B0D (-UnregisterHotkeysCurrentThread@BroadcastDVRComponent@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

void *__userpurge BroadcastDVRComponent::RegisterHotkeysCurrentThread@<eax>(
        BroadcastDVRComponent *this@<ecx>,
        const unsigned __int16 *a2@<edi>,
        unsigned int *a3@<esi>,
        bool a4,
        bool a5)
{
  int v6; // eax
  int v9; // edi
  int v10; // ebx
  _DWORD *v11; // eax
  int v12; // ecx
  BroadcastDVRComponent *v13; // ecx
  int v14; // edx
  void *v15; // eax
  void *v16; // esi
  int v17; // eax
  HKEY *v18; // ebx
  int *v19; // esi
  int v20; // edx
  char v21; // cl
  int v22; // eax
  const unsigned __int16 *v23; // [esp-8h] [ebp-134h]
  size_t v24; // [esp-4h] [ebp-130h]
  unsigned int *v25; // [esp-4h] [ebp-130h]
  int v26; // [esp+0h] [ebp-12Ch]
  int v27; // [esp+4h] [ebp-128h] BYREF
  int v28; // [esp+8h] [ebp-124h] BYREF
  int v29; // [esp+Ch] [ebp-120h] BYREF
  int pvData; // [esp+10h] [ebp-11Ch] BYREF
  BroadcastDVRComponent *v31; // [esp+14h] [ebp-118h]
  _QWORD v32[18]; // [esp+18h] [ebp-114h] BYREF
  _DWORD v33[2]; // [esp+A8h] [ebp-84h] BYREF
  int v34; // [esp+B0h] [ebp-7Ch]
  int v35; // [esp+B4h] [ebp-78h]

  LODWORD(v24) = 128;
  v31 = this;
  memset(v33, 0, v24);
  if ( !a5 )
  {
    v6 = *((_DWORD *)this + 75);
    if ( a4 ? v6 == 7 : v6 == 3 )
      return 0;
  }
  v25 = a3;
  v23 = a2;
  BroadcastDVRComponent::UnregisterHotkeysCurrentThread(this);
  qmemcpy(v32, &unk_1043AE98, sizeof(v32));
  v9 = 9;
  v10 = 1;
  if ( !BroadcastDVRComponent::IsGameDVREnabled(v31) )
    goto LABEL_7;
  pvData = 0;
  v29 = 0;
  if ( SHRegGetDWORD((HKEY)L"VKToggleGameBar", &pvData, v23, a3) >= 0
    && SHRegGetDWORD((HKEY)L"VKMToggleGameBar", &v29, v23, v25) >= 0
    && pvData
    && v29
    && (v29 & 8) == 0 )
  {
    v35 = pvData;
    v17 = v34 | 0x4000;
    v33[0] = 2;
    v33[1] = 60;
    v34 |= 0x4000u;
    if ( (v29 & 1) != 0 )
    {
      v17 |= 2u;
      v34 = v17;
    }
    if ( (v29 & 2) != 0 )
    {
      v17 |= 1u;
      v34 = v17;
    }
    if ( (v29 & 4) != 0 )
      v34 = v17 | 4;
    v9 = 10;
  }
  v10 = 3;
  if ( a4 )
  {
    v28 = 0;
    v27 = 0;
    v18 = (HKEY *)&off_100249E8;
    v19 = (int *)&v32[2 * v9 + 1];
    do
    {
      if ( SHRegGetDWORD(*(v18 - 1), &v28, v23, v25) >= 0 && SHRegGetDWORD(*v18, &v27, v23, v25) >= 0 )
      {
        v20 = v28;
        if ( v28 )
        {
          v21 = v27;
          if ( v27 )
          {
            if ( (v27 & 8) == 0 && v9 < 17 )
            {
              *(v19 - 1) = (int)*(v18 - 2);
              v22 = *v19 | 0x4000;
              *(v19 - 2) = 2;
              v19[1] = v20;
              *v19 = v22;
              if ( (v21 & 1) != 0 )
              {
                v22 |= 2u;
                *v19 = v22;
              }
              if ( (v21 & 2) != 0 )
              {
                v22 |= 1u;
                *v19 = v22;
              }
              if ( (v21 & 4) != 0 )
                *v19 = v22 | 4;
              ++v9;
              v19 += 4;
            }
          }
        }
      }
      v18 += 3;
    }
    while ( (int)v18 < (int)off_10024A3C );
    v10 = 7;
  }
  if ( v9 > 0 )
  {
LABEL_7:
    v11 = &v32[1];
    v12 = v9;
    do
    {
      *v11 |= 0x800u;
      v11 += 4;
      --v12;
    }
    while ( v12 );
  }
  v13 = v31;
  v14 = *((_DWORD *)v31 + 39);
  if ( !v14 )
    goto LABEL_12;
  v15 = (void *)(*(int (__thiscall **)(_DWORD, int, int, _QWORD *, char *, char *))(*(_DWORD *)v14 + 12))(
                  *(_DWORD *)(*(_DWORD *)v14 + 12),
                  v14,
                  v9,
                  v32,
                  v31 != 0 ? (char *)v31 + 68 : 0,
                  (char *)v31 + 136);
  v16 = v15;
  if ( (int)v15 >= 0 )
  {
    v13 = v31;
LABEL_12:
    *((_DWORD *)v13 + 75) = v10;
    return 0;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
    v15,
    (unsigned int)v23,
    (const char *)v25,
    v26);
  return v16;
}
