/*
 * XREFs of sub_1800A9F58 @ 0x1800A9F58
 * Callers:
 *     ShellExecuteExW @ 0x1800AA8C0 (ShellExecuteExW.c)
 * Callees:
 *     sub_18003C710 @ 0x18003C710 (sub_18003C710.c)
 *     sub_180089370 @ 0x180089370 (sub_180089370.c)
 *     sub_1800AAD98 @ 0x1800AAD98 (sub_1800AAD98.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18012174C @ 0x18012174C (sub_18012174C.c)
 */

void __fastcall sub_1800A9F58(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // rcx
  RTL_SRWLOCK *v6; // rcx
  int v7; // ecx
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // rdx
  const WCHAR *v11; // rdi
  __int64 v12; // rax
  const WCHAR *v13; // rsi
  const WCHAR *v14; // r14
  const WCHAR *v15; // r15
  const WCHAR *v16; // r12
  __int64 v17; // rax
  ULONGLONG v18; // r10
  __int64 v19; // r8
  const GUID *v20; // r9
  const GUID *v21; // r8
  __int64 v22; // rax
  __int64 v23; // rcx
  int v24; // edx
  __int64 v25; // rcx
  int v26; // edx
  __int64 v27; // rcx
  int v28; // edx
  __int64 v29; // rcx
  int v30; // edx
  int v31; // ecx
  REGHANDLE v32; // rcx
  int v33; // [rsp+38h] [rbp-D0h] BYREF
  int v34; // [rsp+3Ch] [rbp-CCh] BYREF
  int v35; // [rsp+40h] [rbp-C8h] BYREF
  DWORD CurrentThreadId; // [rsp+44h] [rbp-C4h] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v38; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v39; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v40; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v41; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v42; // [rsp+70h] [rbp-98h] BYREF
  __int64 v43; // [rsp+78h] [rbp-90h] BYREF
  __int64 v44; // [rsp+80h] [rbp-88h]
  void (__stdcall *v45)(PSRWLOCK); // [rsp+88h] [rbp-80h]
  const WCHAR *v46; // [rsp+90h] [rbp-78h]
  const WCHAR *v47; // [rsp+98h] [rbp-70h]
  const WCHAR *v48; // [rsp+A0h] [rbp-68h]
  const WCHAR *v49; // [rsp+A8h] [rbp-60h]
  const WCHAR *v50; // [rsp+B0h] [rbp-58h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int16 *UserData; // [rsp+C8h] [rbp-40h] BYREF
  int v53; // [rsp+D0h] [rbp-38h]
  int v54; // [rsp+D4h] [rbp-34h]
  void *v55; // [rsp+D8h] [rbp-30h]
  int v56; // [rsp+E0h] [rbp-28h]
  int v57; // [rsp+E4h] [rbp-24h]
  __int64 *v58; // [rsp+E8h] [rbp-20h]
  __int64 v59; // [rsp+F0h] [rbp-18h]
  DWORD *p_CurrentThreadId; // [rsp+F8h] [rbp-10h]
  __int64 v61; // [rsp+100h] [rbp-8h]
  int *v62; // [rsp+108h] [rbp+0h]
  __int64 v63; // [rsp+110h] [rbp+8h]
  __int64 *v64; // [rsp+118h] [rbp+10h]
  __int64 v65; // [rsp+120h] [rbp+18h]
  const WCHAR *v66; // [rsp+128h] [rbp+20h]
  int v67; // [rsp+130h] [rbp+28h]
  int v68; // [rsp+134h] [rbp+2Ch]
  const WCHAR *v69; // [rsp+138h] [rbp+30h]
  int v70; // [rsp+140h] [rbp+38h]
  int v71; // [rsp+144h] [rbp+3Ch]
  const WCHAR *v72; // [rsp+148h] [rbp+40h]
  int v73; // [rsp+150h] [rbp+48h]
  int v74; // [rsp+154h] [rbp+4Ch]
  const WCHAR *v75; // [rsp+158h] [rbp+50h]
  int v76; // [rsp+160h] [rbp+58h]
  int v77; // [rsp+164h] [rbp+5Ch]
  int *v78; // [rsp+168h] [rbp+60h]
  __int64 v79; // [rsp+170h] [rbp+68h]
  __int64 *v80; // [rsp+178h] [rbp+70h]
  __int64 v81; // [rsp+180h] [rbp+78h]
  __int64 *v82; // [rsp+188h] [rbp+80h]
  __int64 v83; // [rsp+190h] [rbp+88h]
  const WCHAR *v84; // [rsp+198h] [rbp+90h]
  int v85; // [rsp+1A0h] [rbp+98h]
  int v86; // [rsp+1A4h] [rbp+9Ch]
  __int64 *v87; // [rsp+1A8h] [rbp+A0h]
  __int64 v88; // [rsp+1B0h] [rbp+A8h]
  int *v89; // [rsp+1B8h] [rbp+B0h]
  __int64 v90; // [rsp+1C0h] [rbp+B8h]
  __int64 *v91; // [rsp+1C8h] [rbp+C0h]
  __int64 v92; // [rsp+1D0h] [rbp+C8h]

  sub_18003C710(a1, &SRWLock);
  v4 = *(_QWORD *)(a1 + 48);
  if ( **(_DWORD **)(sub_1800AAD98(v5, sub_18006AF30) + 8) <= 4u )
    *(_OWORD *)(v4 + 8) = 0LL;
  else
    EtwEventActivityIdControl(3u, (LPGUID)(v4 + 8));
  v6 = SRWLock;
  *(_DWORD *)v4 = 1;
  if ( v6 )
  {
    v45 = ReleaseSRWLockExclusive;
    ReleaseSRWLockExclusive(v6);
  }
  v44 = *(_QWORD *)(sub_1800AAD98(v6, sub_18006AF30) + 8);
  if ( *(_DWORD *)v44 > 4u )
  {
    v7 = *(_DWORD *)(a2 + 4);
    if ( (v7 & 0x200000) != 0 )
      v8 = *(_QWORD *)(a2 + 96);
    else
      v8 = 0LL;
    v38 = v8;
    if ( (v7 & 0x20) != 0 )
      v9 = *(_DWORD *)(a2 + 88);
    else
      v9 = 0;
    v33 = v9;
    if ( (v7 & 3) == 3 )
      v10 = *(_QWORD *)(a2 + 80);
    else
      v10 = 0LL;
    v39 = v10;
    if ( (v7 & 1) == 0 || (v7 & 3) == 3 )
      v11 = 0LL;
    else
      v11 = *(const WCHAR **)(a2 + 72);
    v46 = v11;
    if ( (v7 & 0xC) != 0 )
      v12 = *(_QWORD *)(a2 + 64);
    else
      v12 = 0LL;
    v13 = *(const WCHAR **)(a2 + 40);
    v14 = *(const WCHAR **)(a2 + 32);
    v15 = *(const WCHAR **)(a2 + 24);
    v16 = *(const WCHAR **)(a2 + 16);
    v40 = v12;
    v41 = *(_QWORD *)(a2 + 56);
    v34 = *(_DWORD *)(a2 + 48);
    v42 = *(_QWORD *)(a2 + 8);
    v47 = v13;
    v48 = v14;
    v49 = v15;
    v50 = v16;
    v35 = v7;
    CurrentThreadId = GetCurrentThreadId();
    v43 = 0LL;
    v17 = sub_18012174C(a1);
    v19 = *(_QWORD *)(a1 + 48);
    v20 = (const GUID *)v17;
    v92 = 8LL;
    v90 = 4LL;
    v91 = &v38;
    v88 = 8LL;
    v89 = &v33;
    v21 = (const GUID *)(v19 + 8);
    v87 = &v39;
    v22 = -1LL;
    if ( v11 )
    {
      v23 = -1LL;
      do
        ++v23;
      while ( v11[v23] != (_WORD)v18 );
      v24 = 2 * v23 + 2;
    }
    else
    {
      v11 = &pszStart;
      v24 = v18 + 2;
    }
    v84 = v11;
    v82 = &v40;
    v80 = &v41;
    v78 = &v34;
    v85 = v24;
    v86 = v18;
    v83 = 8LL;
    v81 = 8LL;
    v79 = 4LL;
    if ( v13 )
    {
      v25 = -1LL;
      do
        ++v25;
      while ( v13[v25] != (_WORD)v18 );
      v26 = 2 * v25 + 2;
    }
    else
    {
      v13 = &pszStart;
      v26 = v18 + 2;
    }
    v75 = v13;
    v76 = v26;
    v77 = v18;
    if ( v14 )
    {
      v27 = -1LL;
      do
        ++v27;
      while ( v14[v27] != (_WORD)v18 );
      v28 = 2 * v27 + 2;
    }
    else
    {
      v14 = &pszStart;
      v28 = v18 + 2;
    }
    v72 = v14;
    v73 = v28;
    v74 = v18;
    if ( v15 )
    {
      v29 = -1LL;
      do
        ++v29;
      while ( v15[v29] != (_WORD)v18 );
      v30 = 2 * v29 + 2;
    }
    else
    {
      v15 = &pszStart;
      v30 = v18 + 2;
    }
    v69 = v15;
    v70 = v30;
    v71 = v18;
    if ( v16 )
    {
      do
        ++v22;
      while ( v16[v22] != (_WORD)v18 );
      v31 = 2 * v22 + 2;
    }
    else
    {
      v16 = &pszStart;
      v31 = v18 + 2;
    }
    v67 = v31;
    v64 = &v42;
    v62 = &v35;
    p_CurrentThreadId = &CurrentThreadId;
    v58 = &v43;
    *(_DWORD *)&EventDescriptor.Level = 260;
    v32 = *(_QWORD *)(v44 + 32);
    UserData = *(unsigned __int16 **)(v44 + 8);
    v66 = v16;
    v68 = v18;
    v65 = 8LL;
    v63 = 4LL;
    v61 = 4LL;
    v59 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = v18;
    v53 = *UserData;
    v55 = &unk_18063A9DE;
    v54 = v18 + 2;
    v56 = 193;
    v57 = 1;
    LODWORD(SRWLock) = (unsigned int)&unk_180649872 - (unsigned int)&unk_180639610;
    EtwEventWriteTransfer(v32, &EventDescriptor, v21, v20, 0x11u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180089370(a1 + 8);
}
