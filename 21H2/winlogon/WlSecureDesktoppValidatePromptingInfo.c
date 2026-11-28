/*
 * XREFs of WlSecureDesktoppValidatePromptingInfo @ 0x140097E2C
 * Callers:
 *     WlSecureDesktoppValidateRequestInfo @ 0x1400983C4 (WlSecureDesktoppValidateRequestInfo.c)
 * Callees:
 *     memcpy_0 @ 0x140048D7E (memcpy_0.c)
 *     memset_0 @ 0x140048D96 (memset_0.c)
 *     CredpValidateString @ 0x140096F78 (CredpValidateString.c)
 */

__int64 __fastcall WlSecureDesktoppValidatePromptingInfo(__int64 a1, _QWORD *a2, _QWORD *a3, unsigned int *a4)
{
  unsigned int v4; // edi
  __int64 v6; // rcx
  char v7; // r8
  char v8; // r8
  unsigned int v9; // edx
  char v10; // r8
  char v11; // r8
  char v12; // r8
  char v13; // r8
  unsigned int v14; // edx
  char v15; // r8
  unsigned int v16; // edx
  char v17; // r8
  unsigned int v18; // r13d
  unsigned int v19; // r12d
  __int64 v20; // rax
  bool v21; // cf
  int v22; // edx
  unsigned int v23; // ecx
  unsigned int v24; // eax
  unsigned int v25; // ecx
  unsigned int v26; // eax
  unsigned int v27; // ecx
  unsigned int v28; // eax
  unsigned int v29; // ecx
  unsigned int v30; // eax
  unsigned int v31; // ecx
  unsigned int v32; // edx
  unsigned int v33; // ecx
  size_t v34; // rbx
  HANDLE ProcessHeap; // rax
  char *v36; // rax
  char *v37; // r14
  char *v38; // rsi
  unsigned int v39; // eax
  __int64 v40; // rbx
  unsigned int v41; // eax
  __int64 v42; // rbx
  unsigned int v43; // eax
  __int64 v44; // rbx
  unsigned int v45; // eax
  __int64 v46; // rbx
  __int64 v47; // rbx
  unsigned int v48; // eax
  __int64 v49; // rbx
  unsigned int v50; // eax
  __int64 v51; // rbx
  unsigned int v52; // eax
  __int64 v53; // rbx
  unsigned int v54; // eax
  __int64 v55; // rbx
  unsigned int v56; // eax
  __int64 v57; // rbx
  unsigned int v58; // eax
  _QWORD *v59; // rdx
  unsigned __int64 v60; // rcx
  _QWORD *v61; // rax
  unsigned int *v62; // rcx
  size_t v64; // [rsp+20h] [rbp-38h] BYREF
  size_t v65; // [rsp+28h] [rbp-30h] BYREF
  size_t v66; // [rsp+30h] [rbp-28h] BYREF
  size_t v67; // [rsp+38h] [rbp-20h] BYREF
  unsigned int v68; // [rsp+40h] [rbp-18h]
  unsigned int v69; // [rsp+44h] [rbp-14h]
  __int64 v70; // [rsp+48h] [rbp-10h]
  size_t Size; // [rsp+A0h] [rbp+48h] BYREF
  _QWORD *v72; // [rsp+A8h] [rbp+50h]
  _QWORD *v73; // [rsp+B0h] [rbp+58h]
  unsigned int *v74; // [rsp+B8h] [rbp+60h]

  v74 = a4;
  v73 = a3;
  v72 = a2;
  v4 = 0;
  v64 = 0LL;
  v6 = *(_QWORD *)(a1 + 120);
  LODWORD(Size) = 0;
  v65 = 0LL;
  v66 = 0LL;
  v67 = 0LL;
  if ( !CredpValidateString(v6, 0x80u, 1, &v64)
    || !CredpValidateString(*(_QWORD *)(a1 + 112), 0x400u, v7, &Size)
    || !CredpValidateString(*(_QWORD *)(a1 + 136), 0x20u, v8, (_DWORD *)&v64 + 1)
    || !CredpValidateString(*(_QWORD *)(a1 + 144), v9, v10, &v65)
    || !CredpValidateString(*(_QWORD *)(a1 + 176), 0x200u, v11, (_DWORD *)&v65 + 1)
    || !CredpValidateString(*(_QWORD *)(a1 + 184), 0x104u, v12, &v66)
    || !CredpValidateString(*(_QWORD *)(a1 + 24), 0x7FFFFFFEu, v13, (_DWORD *)&v66 + 1)
    || !CredpValidateString(*(_QWORD *)(a1 + 32), v14, v15, &v67)
    || !CredpValidateString(*(_QWORD *)(a1 + 40), v16, v17, (_DWORD *)&v67 + 1) )
  {
    return (unsigned int)-1073741811;
  }
  v18 = 0;
  if ( *(_QWORD *)(a1 + 200) )
    v18 = *(_DWORD *)(a1 + 208);
  v19 = 0;
  if ( *(_QWORD *)(a1 + 152) )
    v19 = *(_DWORD *)(a1 + 160);
  v20 = -*(_QWORD *)(a1 + 168);
  v70 = *(_QWORD *)(a1 + 168);
  v21 = v20 != 0;
  LODWORD(v20) = Size + 360 + v64;
  v22 = v21 ? 0x10 : 0;
  v23 = v20 + HIDWORD(v64);
  v68 = v22;
  if ( (int)v20 + HIDWORD(v64) < (unsigned int)v20 )
    return (unsigned int)-1073741811;
  v24 = v23 + v65;
  if ( v23 + (unsigned int)v65 < v23 )
    return (unsigned int)-1073741811;
  v25 = v24 + v19;
  if ( v24 + v19 < v24 )
    return (unsigned int)-1073741811;
  v26 = v22 + v25;
  if ( v22 + v25 < v25 )
    return (unsigned int)-1073741811;
  v27 = v26 + HIDWORD(v65);
  if ( v26 + HIDWORD(v65) >= v26
    && (v28 = v27 + v66, v27 + (unsigned int)v66 >= v27)
    && (v29 = v28 + HIDWORD(v66), v28 + HIDWORD(v66) >= v28)
    && (v30 = v29 + v67, v29 + (unsigned int)v67 >= v29)
    && (v31 = v30 + HIDWORD(v67), v30 + HIDWORD(v67) >= v30)
    && (v32 = v31 + v18, v31 + v18 >= v31)
    && (v33 = v32 + *(_DWORD *)(a1 + 88), v33 >= v32) )
  {
    v69 = (v33 + 7) & 0xFFFFFFF8;
    v34 = v69;
    ProcessHeap = GetProcessHeap();
    v36 = (char *)HeapAlloc(ProcessHeap, 0, (unsigned int)v34);
    v37 = v36;
    if ( v36 )
    {
      memset_0(v36, 0, v34);
      v38 = v37 + 320;
      *(_DWORD *)v37 = *(_DWORD *)a1;
      *((_DWORD *)v37 + 48) = *(_DWORD *)(a1 + 192);
      *((_DWORD *)v37 + 49) = *(_DWORD *)(a1 + 196);
      *((_DWORD *)v37 + 52) = v18;
      *((_DWORD *)v37 + 53) = *(_DWORD *)(a1 + 212);
      *((_DWORD *)v37 + 54) = *(_DWORD *)(a1 + 216);
      *((_DWORD *)v37 + 2) = *(_DWORD *)(a1 + 8);
      *((_QWORD *)v37 + 2) = *(_QWORD *)(a1 + 16);
      *((_QWORD *)v37 + 7) = *(_QWORD *)(a1 + 56);
      *((_DWORD *)v37 + 26) = *(_DWORD *)(a1 + 104);
      *((_DWORD *)v37 + 32) = *(_DWORD *)(a1 + 128);
      *((_DWORD *)v37 + 40) = *(_DWORD *)(a1 + 160);
      *((_DWORD *)v37 + 32) = *(_DWORD *)(a1 + 128);
      v39 = Size;
      if ( (_DWORD)Size )
      {
        *((_QWORD *)v37 + 14) = v38;
        v40 = v39;
        memcpy_0(v37 + 320, *(const void **)(a1 + 112), v39);
        v38 += v40;
      }
      else
      {
        *((_QWORD *)v37 + 14) = 0LL;
      }
      v41 = v64;
      if ( (_DWORD)v64 )
      {
        *((_QWORD *)v37 + 15) = v38;
        v42 = v41;
        memcpy_0(v38, *(const void **)(a1 + 120), v41);
        v38 += v42;
      }
      else
      {
        *((_QWORD *)v37 + 15) = 0LL;
      }
      v43 = HIDWORD(v64);
      if ( HIDWORD(v64) )
      {
        *((_QWORD *)v37 + 17) = v38;
        v44 = v43;
        memcpy_0(v38, *(const void **)(a1 + 136), v43);
        v38 += v44;
      }
      else
      {
        *((_QWORD *)v37 + 17) = 0LL;
      }
      v45 = v65;
      if ( (_DWORD)v65 )
      {
        *((_QWORD *)v37 + 18) = v38;
        v46 = v45;
        memcpy_0(v38, *(const void **)(a1 + 144), v45);
        v38 += v46;
      }
      else
      {
        *((_QWORD *)v37 + 18) = 0LL;
      }
      if ( v19 )
      {
        *((_QWORD *)v37 + 19) = v38;
        memcpy_0(v38, *(const void **)(a1 + 152), v19);
        v38 += v19;
      }
      else
      {
        *((_QWORD *)v37 + 19) = 0LL;
      }
      if ( v70 )
      {
        v47 = v68;
        *((_QWORD *)v37 + 21) = v38;
        memcpy_0(v38, *(const void **)(a1 + 168), (unsigned int)v47);
        v38 += v47;
      }
      else
      {
        *((_QWORD *)v37 + 21) = 0LL;
      }
      v48 = HIDWORD(v65);
      if ( HIDWORD(v65) )
      {
        *((_QWORD *)v37 + 22) = v38;
        v49 = v48;
        memcpy_0(v38, *(const void **)(a1 + 176), v48);
        v38 += v49;
      }
      else
      {
        *((_QWORD *)v37 + 22) = 0LL;
      }
      v50 = v66;
      if ( (_DWORD)v66 )
      {
        *((_QWORD *)v37 + 23) = v38;
        v51 = v50;
        memcpy_0(v38, *(const void **)(a1 + 184), v50);
        v38 += v51;
      }
      else
      {
        *((_QWORD *)v37 + 23) = 0LL;
      }
      v52 = HIDWORD(v66);
      if ( HIDWORD(v66) )
      {
        *((_QWORD *)v37 + 3) = v38;
        v53 = v52;
        memcpy_0(v38, *(const void **)(a1 + 24), v52);
        v38 += v53;
      }
      else
      {
        *((_QWORD *)v37 + 3) = 0LL;
      }
      v54 = v67;
      if ( (_DWORD)v67 )
      {
        *((_QWORD *)v37 + 4) = v38;
        v55 = v54;
        memcpy_0(v38, *(const void **)(a1 + 32), v54);
        v38 += v55;
      }
      else
      {
        *((_QWORD *)v37 + 4) = 0LL;
      }
      v56 = HIDWORD(v67);
      if ( HIDWORD(v67) )
      {
        *((_QWORD *)v37 + 5) = v38;
        v57 = v56;
        memcpy_0(v38, *(const void **)(a1 + 40), v56);
        v38 += v57;
      }
      else
      {
        *((_QWORD *)v37 + 5) = 0LL;
      }
      v58 = *(_DWORD *)(a1 + 88);
      if ( v58 && *(_QWORD *)(a1 + 96) )
      {
        *((_DWORD *)v37 + 22) = v58;
        *((_QWORD *)v37 + 12) = v38;
        memcpy_0(v38, *(const void **)(a1 + 96), v58);
        v38 += *((unsigned int *)v37 + 22);
      }
      else
      {
        *((_DWORD *)v37 + 22) = 0;
        *((_QWORD *)v37 + 12) = 0LL;
      }
      if ( v18 )
      {
        *((_QWORD *)v37 + 25) = v38;
        memcpy_0(v38, *(const void **)(a1 + 200), v18);
        v38 += v18;
      }
      else
      {
        *((_QWORD *)v37 + 25) = 0LL;
      }
      v59 = v72;
      v60 = (unsigned __int64)(v38 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
      *(_OWORD *)v60 = 0LL;
      *(_OWORD *)(v60 + 16) = 0LL;
      *(_QWORD *)(v60 + 32) = 0LL;
      *(_QWORD *)v60 = *v59;
      *(_QWORD *)(v60 + 8) = v59[1];
      *(_QWORD *)(v60 + 16) = v59[2];
      *(_QWORD *)(v60 + 24) = v59[3];
      *(_QWORD *)(v60 + 32) = v59[4];
      v61 = v73;
      *((_QWORD *)v37 + 38) = v60;
      v62 = v74;
      *v61 = v37;
      *v62 = v69;
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v4;
}
