/*
 * XREFs of sub_1800AAA68 @ 0x1800AAA68
 * Callers:
 *     ShellExecuteExW @ 0x1800AA8C0 (ShellExecuteExW.c)
 * Callees:
 *     sub_18003C710 @ 0x18003C710 (sub_18003C710.c)
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_1800AAD98 @ 0x1800AAD98 (sub_1800AAD98.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801FF080 @ 0x1801FF080 (sub_1801FF080.c)
 *     sub_180204E98 @ 0x180204E98 (sub_180204E98.c)
 */

int __fastcall sub_1800AAA68(__int64 a1, int a2, __int64 a3)
{
  int *v3; // rsi
  int v7; // eax
  int *v8; // rsi
  RTL_SRWLOCK *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rsi
  DWORD CurrentThreadId; // eax
  __int64 v13; // r8
  int v14; // eax
  REGHANDLE v15; // rcx
  __int64 v16; // rcx
  _DWORD *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // r8
  unsigned int v21; // [rsp+D0h] [rbp-80h] BYREF
  int v22; // [rsp+D4h] [rbp-7Ch] BYREF
  int v23; // [rsp+D8h] [rbp-78h] BYREF
  int v24; // [rsp+DCh] [rbp-74h] BYREF
  int v25; // [rsp+E0h] [rbp-70h] BYREF
  int v26; // [rsp+E4h] [rbp-6Ch] BYREF
  int v27; // [rsp+E8h] [rbp-68h] BYREF
  int v28; // [rsp+ECh] [rbp-64h] BYREF
  int v29; // [rsp+F0h] [rbp-60h] BYREF
  int v30; // [rsp+F4h] [rbp-5Ch] BYREF
  DWORD v31; // [rsp+F8h] [rbp-58h] BYREF
  int v32; // [rsp+FCh] [rbp-54h] BYREF
  __int64 v33; // [rsp+100h] [rbp-50h] BYREF
  __int64 v34; // [rsp+108h] [rbp-48h] BYREF
  __int64 v35; // [rsp+110h] [rbp-40h] BYREF
  __int64 v36; // [rsp+118h] [rbp-38h] BYREF
  __int64 v37; // [rsp+120h] [rbp-30h] BYREF
  __int64 v38; // [rsp+128h] [rbp-28h] BYREF
  __int64 v39; // [rsp+130h] [rbp-20h] BYREF
  __int64 v40; // [rsp+138h] [rbp-18h] BYREF
  __int64 v41; // [rsp+140h] [rbp-10h] BYREF
  __int64 v42; // [rsp+148h] [rbp-8h] BYREF
  __int64 v43; // [rsp+150h] [rbp+0h] BYREF
  __int64 v44; // [rsp+158h] [rbp+8h] BYREF
  PSRWLOCK SRWLock; // [rsp+160h] [rbp+10h] BYREF
  __int64 v46; // [rsp+168h] [rbp+18h] BYREF
  _QWORD v47[2]; // [rsp+170h] [rbp+20h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+180h] [rbp+30h] BYREF
  unsigned __int16 *UserData; // [rsp+190h] [rbp+40h] BYREF
  int v50; // [rsp+198h] [rbp+48h]
  int v51; // [rsp+19Ch] [rbp+4Ch]
  void *v52; // [rsp+1A0h] [rbp+50h]
  int v53; // [rsp+1A8h] [rbp+58h]
  int v54; // [rsp+1ACh] [rbp+5Ch]
  _QWORD *v55; // [rsp+1B0h] [rbp+60h]
  int v56; // [rsp+1B8h] [rbp+68h]
  int v57; // [rsp+1BCh] [rbp+6Ch]
  int *v58; // [rsp+1C0h] [rbp+70h]
  int v59; // [rsp+1C8h] [rbp+78h]
  int v60; // [rsp+1CCh] [rbp+7Ch]
  DWORD *v61; // [rsp+1D0h] [rbp+80h]
  int v62; // [rsp+1D8h] [rbp+88h]
  int v63; // [rsp+1DCh] [rbp+8Ch]
  int *v64; // [rsp+1E0h] [rbp+90h]
  int v65; // [rsp+1E8h] [rbp+98h]
  int v66; // [rsp+1ECh] [rbp+9Ch]
  __int64 *v67; // [rsp+1F0h] [rbp+A0h]
  int v68; // [rsp+1F8h] [rbp+A8h]
  int v69; // [rsp+1FCh] [rbp+ACh]

  v3 = *(int **)(a1 + 48);
  v7 = v3[19];
  if ( v7 < 0 && v7 == v3[21] )
    v8 = v3 + 20;
  else
    v8 = 0LL;
  if ( v8 )
  {
    sub_180204E98();
    v10 = sub_1800AAD98(v16, sub_18006AF30);
    v17 = *(_DWORD **)(v10 + 8);
    if ( *v17 > 4u )
    {
      v34 = *((_QWORD *)v8 + 5);
      v23 = v8[15];
      v24 = v8[2];
      v35 = *((_QWORD *)v8 + 14);
      v36 = *((_QWORD *)v8 + 13);
      v25 = v8[24];
      v37 = *((_QWORD *)v8 + 11);
      v18 = *((_QWORD *)v8 + 10);
      v44 = 0LL;
      v19 = *(_QWORD *)(a1 + 48);
      v38 = v18;
      v26 = v8[18];
      v39 = *((_QWORD *)v8 + 8);
      v27 = v8[6];
      v40 = *((_QWORD *)v8 + 2);
      v28 = *v8;
      v41 = *((_QWORD *)v8 + 15);
      v29 = v8[14];
      v42 = *((_QWORD *)v8 + 6);
      v21 = v8[1];
      v33 = a3;
      v22 = a2;
      v43 = 0x1000000LL;
      LODWORD(v10) = sub_1801FF080(
                       (int)v17,
                       (int)&dword_18063A80F,
                       (int)v19 + 8,
                       (__int64)&v44,
                       (__int64)&v43,
                       (__int64)&v21,
                       (__int64)&v42,
                       (__int64)&v29,
                       (__int64)&v41,
                       (__int64)&v28,
                       (__int64)&v40,
                       (__int64)&v27,
                       (__int64)&v39,
                       (__int64)&v26,
                       (__int64)&v38,
                       (__int64)&v37,
                       (__int64)&v25,
                       (__int64)&v36,
                       (__int64)&v35,
                       (__int64)&v24,
                       (__int64)&v23,
                       (__int64)&v34,
                       (__int64)&v22,
                       (__int64)&v33);
    }
  }
  else
  {
    sub_18003C710(a1, &SRWLock);
    v9 = SRWLock;
    **(_DWORD **)(a1 + 48) = 2;
    if ( v9 )
    {
      v47[1] = ReleaseSRWLockExclusive;
      ReleaseSRWLockExclusive(v9);
    }
    v10 = sub_1800AAD98(v9, sub_18006AF30);
    v11 = *(_QWORD *)(v10 + 8);
    if ( *(_DWORD *)v11 > 4u )
    {
      v46 = a3;
      v30 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v13 = *(_QWORD *)(a1 + 48);
      v69 = 0;
      v66 = 0;
      v63 = 0;
      v60 = 0;
      v57 = 0;
      EventDescriptor.Keyword = 0LL;
      v31 = CurrentThreadId;
      v14 = *(_DWORD *)(v13 + 76);
      v47[0] = 0LL;
      v32 = v14;
      v67 = &v46;
      v64 = &v30;
      v61 = &v31;
      v58 = &v32;
      v55 = v47;
      *(_DWORD *)&EventDescriptor.Level = 516;
      UserData = *(unsigned __int16 **)(v11 + 8);
      v68 = 8;
      v65 = 4;
      v62 = 4;
      v59 = 4;
      v56 = 8;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      v50 = *UserData;
      v52 = &unk_18063A979;
      v51 = 2;
      v15 = *(_QWORD *)(v11 + 32);
      v53 = 89;
      v54 = 1;
      v21 = (unsigned int)&unk_180649872 - (unsigned int)&unk_180639610;
      LODWORD(v10) = EtwEventWriteTransfer(
                       v15,
                       &EventDescriptor,
                       (LPCGUID)(v13 + 8),
                       0LL,
                       7u,
                       (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    LODWORD(v10) = sub_18009A814(a1 + 8);
  return v10;
}
