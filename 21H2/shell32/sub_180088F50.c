/*
 * XREFs of sub_180088F50 @ 0x180088F50
 * Callers:
 *     SHELL32_AreAllItemsAvailable @ 0x180088F40 (SHELL32_AreAllItemsAvailable.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_180058960 @ 0x180058960 (sub_180058960.c)
 *     sub_180064838 @ 0x180064838 (sub_180064838.c)
 *     sub_180089108 @ 0x180089108 (sub_180089108.c)
 *     sub_1800891BC @ 0x1800891BC (sub_1800891BC.c)
 *     sub_180089268 @ 0x180089268 (sub_180089268.c)
 *     sub_1800894FC @ 0x1800894FC (sub_1800894FC.c)
 *     sub_1800897C0 @ 0x1800897C0 (sub_1800897C0.c)
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_1800C619C @ 0x1800C619C (sub_1800C619C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E9204 @ 0x1801E9204 (sub_1801E9204.c)
 *     sub_180347EBC @ 0x180347EBC (sub_180347EBC.c)
 *     sub_180347F64 @ 0x180347F64 (sub_180347F64.c)
 *     sub_18034863C @ 0x18034863C (sub_18034863C.c)
 *     sub_1803486E8 @ 0x1803486E8 (sub_1803486E8.c)
 *     sub_180349A3C @ 0x180349A3C (sub_180349A3C.c)
 *     sub_180349AE8 @ 0x180349AE8 (sub_180349AE8.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall sub_180088F50(char a1, __int64 a2, __int64 a3)
{
  int v6; // eax
  unsigned int v7; // esi
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rcx
  int v12; // eax
  unsigned int v13; // r14d
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, _QWORD, __int64 *); // rdi
  int StorageProviderDisplayName; // eax
  void *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, _QWORD, __int64 *); // rdi
  int v21; // eax
  __int64 v22; // r8
  char v23; // bl
  int v24; // eax
  __int64 v25; // rax
  _BYTE v26[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v27; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v28; // [rsp+30h] [rbp-D0h]
  unsigned int v29; // [rsp+38h] [rbp-C8h]
  __int64 v30; // [rsp+40h] [rbp-C0h]
  __int64 v31; // [rsp+48h] [rbp-B8h]
  __int64 v32; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v33; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v34; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v35; // [rsp+68h] [rbp-98h] BYREF
  __int64 v36; // [rsp+70h] [rbp-90h]
  __int64 v37; // [rsp+78h] [rbp-88h]
  __int64 v38; // [rsp+80h] [rbp-80h] BYREF
  __int64 v39; // [rsp+88h] [rbp-78h]
  __int64 v40; // [rsp+90h] [rbp-70h]
  _BYTE v41[8]; // [rsp+98h] [rbp-68h] BYREF
  __int64 (__fastcall **v42)(); // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v43[3]; // [rsp+A8h] [rbp-58h] BYREF
  int v44; // [rsp+C0h] [rbp-40h]
  int *v45; // [rsp+C8h] [rbp-38h]
  int *v46; // [rsp+D0h] [rbp-30h]
  int v47; // [rsp+D8h] [rbp-28h] BYREF
  char v48; // [rsp+DCh] [rbp-24h]
  _BYTE v49[32]; // [rsp+E0h] [rbp-20h] BYREF
  int v50; // [rsp+100h] [rbp+0h] BYREF
  const char *v51; // [rsp+108h] [rbp+8h]
  __int64 v52; // [rsp+110h] [rbp+10h]
  char v53; // [rsp+118h] [rbp+18h]
  __int64 v54; // [rsp+120h] [rbp+20h]
  _BYTE v55[144]; // [rsp+128h] [rbp+28h] BYREF
  __int64 v56; // [rsp+1B8h] [rbp+B8h] BYREF
  __int128 v57; // [rsp+1C0h] [rbp+C0h]
  volatile signed __int32 *v58; // [rsp+1D0h] [rbp+D0h] BYREF
  _QWORD v59[40]; // [rsp+1E0h] [rbp+E0h] BYREF
  void *retaddr; // [rsp+368h] [rbp+268h]

  v43[0] = 0LL;
  v43[1] = &v42;
  v43[2] = 0LL;
  v44 = 0;
  v45 = &v50;
  v46 = &v47;
  v47 = 0;
  v48 = 0;
  v53 = 0;
  v50 = 0;
  v51 = "AreAllItemsAvailable";
  v52 = 0LL;
  v54 = 1LL;
  v56 = 0LL;
  memset(v55, 0, sizeof(v55));
  v57 = 0LL;
  v58 = 0LL;
  v42 = off_1805BE080;
  sub_1800891BC(&v42);
  v6 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a3 + 56LL))(a3, v41);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v34 = 0LL;
    sub_180018090(&v34);
    v9 = sub_1800897C0(a3, v8, &v32, &v34);
    v7 = v9;
    if ( v9 < 0 )
    {
      sub_1800D1940(retaddr, 784LL, "shell\\shell32\\itemhelp.cpp", (unsigned int)v9);
      goto LABEL_5;
    }
    if ( !v34 )
    {
LABEL_4:
      sub_180089108(&v42, (unsigned int)v32, 0LL);
      v7 = 0;
LABEL_5:
      sub_180018090(&v34);
      goto LABEL_6;
    }
    v12 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v34 + 56LL))(v34, &v33);
    if ( v12 < 0 )
    {
      sub_180121B74(retaddr, 788LL, "shell\\shell32\\itemhelp.cpp", (unsigned int)v12);
      goto LABEL_4;
    }
    if ( !v33 )
      goto LABEL_4;
    v7 = -2144927678;
    v13 = v32;
    if ( !a2 && !a1 )
    {
LABEL_35:
      sub_180089108(&v42, v13, v7);
      goto LABEL_5;
    }
    v32 = 0LL;
    v38 = 0LL;
    v39 = 0LL;
    v40 = 0LL;
    v35 = 0LL;
    v36 = 0LL;
    v37 = 0LL;
    v14 = v34;
    v15 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v34 + 64LL);
    sub_180018090(&v32);
    StorageProviderDisplayName = v15(v14, 0LL, &v32);
    v17 = retaddr;
    if ( StorageProviderDisplayName >= 0 )
    {
      v19 = v32;
      v20 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v32 + 40LL);
      sub_180055200((__int64)&v38);
      v39 = -1LL;
      v40 = -1LL;
      StorageProviderDisplayName = v20(v19, 0LL, &v38);
      v17 = retaddr;
      if ( StorageProviderDisplayName >= 0 )
      {
        sub_180055200((__int64)&v35);
        v36 = -1LL;
        v37 = -1LL;
        StorageProviderDisplayName = FECommon_GetStorageProviderDisplayName(v32, &v35);
        v17 = retaddr;
        if ( StorageProviderDisplayName >= 0 )
        {
          sub_180347EBC(v59, "ItemsUnavailableDialog");
          v59[0] = off_1805DFD88;
          sub_180349A3C(v59);
          v27 = v33;
          v28 = a2;
          v29 = v13;
          v30 = v35;
          v31 = v38;
          v26[0] = 0;
          v21 = sub_1803486E8(&v27, v26);
          v23 = v26[0];
          if ( v21 >= 0 )
          {
            if ( v26[0] )
            {
              if ( (v13 & 0x40) == 0 )
              {
                v24 = FECommon_PerformCloudFilePinAction(a2, v34, 1LL);
                if ( v24 < 0 )
                  sub_180121B74(retaddr, 814LL, "shell\\shell32\\itemhelp.cpp", (unsigned int)v24);
              }
              if ( (v13 & 4) != 0 )
                v7 = 0;
            }
          }
          else
          {
            sub_180121B74(retaddr, 809LL, "shell\\shell32\\itemhelp.cpp", (unsigned int)v21);
          }
          LOBYTE(v22) = v23;
          sub_180349AE8(v59, v13, v22, v33);
          v59[0] = off_1805DFD88;
          sub_18034863C(v59);
          sub_180347F64(v59);
          goto LABEL_34;
        }
        v18 = 801LL;
      }
      else
      {
        v18 = 800LL;
      }
    }
    else
    {
      v18 = 799LL;
    }
    sub_180121B74(v17, v18, "shell\\shell32\\itemhelp.cpp", (unsigned int)StorageProviderDisplayName);
LABEL_34:
    sub_180055200((__int64)&v35);
    sub_180055200((__int64)&v38);
    sub_180018090(&v32);
    goto LABEL_35;
  }
  sub_1800D1940(retaddr, 780LL, "shell\\shell32\\itemhelp.cpp", (unsigned int)v6);
LABEL_6:
  v42 = off_1805BE080;
  sub_1800894FC(&v42);
  sub_180064838(&v58);
  sub_180058960((__int64)&v56);
  sub_1800C619C(&v50);
  if ( v47 == 1 )
  {
    v47 = 2;
    v25 = sub_180089268(v10, sub_18006A9A0);
    sub_1801E9204(*(_QWORD *)(v25 + 8), v49);
  }
  v47 = 3;
  if ( v44 )
    sub_18009A814(v43);
  return v7;
}
