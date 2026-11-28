/*
 * XREFs of ?GetPerfDataAndMarkLogged@CImpressionData@@QAEJ_N0AAUSRV_PERF_TIMESTAMPS@@PA_N22PAPAG@Z @ 0x10210D7F
 * Callers:
 *     ?_LogPerfPing@CConnectedSearchShellService@@AAEJ_NPA_N@Z @ 0x101FE7D6 (-_LogPerfPing@CConnectedSearchShellService@@AAEJ_NPA_N@Z.c)
 * Callees:
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z @ 0x101A2D17 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z.c)
 */

int __thiscall CImpressionData::GetPerfDataAndMarkLogged(
        RTL_SRWLOCK *this,
        bool a2,
        bool a3,
        struct SRV_PERF_TIMESTAMPS *a4,
        bool *a5,
        bool *a6,
        bool *a7,
        unsigned __int16 **a8)
{
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // kr00_8
  unsigned __int64 v11; // kr08_8
  unsigned __int64 v12; // kr10_8
  PVOID Ptr; // edx
  bool v14; // cf
  bool v15; // cc
  unsigned __int64 v16; // rax
  PVOID v17; // ebx
  PVOID v18; // edi
  bool v19; // cc
  PVOID v20; // edi
  PVOID v21; // ebx
  unsigned __int64 v22; // kr18_8
  PVOID v23; // eax
  bool v24; // cc
  PVOID v25; // ebx
  PVOID v26; // edi
  unsigned __int64 v27; // kr20_8
  char v28; // bl
  PVOID v29; // ebx
  PVOID v30; // edi
  unsigned __int64 v31; // kr28_8
  int v32; // edi
  unsigned int v34; // [esp+Ch] [ebp-14h]
  PVOID v35; // [esp+10h] [ebp-10h]
  PVOID v36; // [esp+10h] [ebp-10h]
  unsigned int v37; // [esp+10h] [ebp-10h]
  PVOID v38; // [esp+14h] [ebp-Ch]
  PVOID v39; // [esp+14h] [ebp-Ch]
  PVOID v40; // [esp+18h] [ebp-8h]

  *a5 = 0;
  *a6 = 0;
  *a7 = 0;
  *a8 = 0;
  AcquireSRWLockExclusive(this + 3);
  v9 = *(_QWORD *)&this[8].Ptr;
  *(_QWORD *)a4 = v9;
  if ( a2 && *(_QWORD *)&this[10].Ptr < v9 )
    v10 = v9;
  else
    v10 = *(_QWORD *)&this[10].Ptr;
  *((_QWORD *)a4 + 1) = v10;
  if ( a2 && *(_QWORD *)&this[12].Ptr < v10 )
    v11 = v9;
  else
    v11 = *(_QWORD *)&this[12].Ptr;
  *((_QWORD *)a4 + 2) = v11;
  if ( a2 && *(_QWORD *)&this[14].Ptr < v11 )
    v12 = v9;
  else
    v12 = *(_QWORD *)&this[14].Ptr;
  Ptr = this[17].Ptr;
  v14 = (unsigned int)Ptr < HIDWORD(v12);
  v15 = (unsigned int)Ptr <= HIDWORD(v12);
  LODWORD(v16) = this[16];
  v35 = Ptr;
  HIDWORD(v16) = this[9];
  *((_QWORD *)a4 + 3) = v12;
  if ( v14 || v15 && (unsigned int)v16 <= (unsigned int)v12 )
  {
    v35 = (PVOID)HIDWORD(v12);
    LODWORD(v16) = v12;
  }
  *((_DWORD *)a4 + 8) = v16;
  *((_DWORD *)a4 + 9) = v35;
  v36 = this[22].Ptr;
  v38 = this[23].Ptr;
  if ( *(_QWORD *)&this[22].Ptr <= __PAIR64__(HIDWORD(v16), this[8].Ptr) )
  {
    v36 = this[8].Ptr;
    v38 = (PVOID)HIDWORD(v16);
  }
  *((_DWORD *)a4 + 12) = v36;
  *((_DWORD *)a4 + 13) = v38;
  if ( a2 && *(_QWORD *)&this[24].Ptr < v12 )
  {
    v17 = this[8].Ptr;
    v34 = (unsigned int)v17;
    v18 = (PVOID)HIDWORD(v16);
    v40 = (PVOID)HIDWORD(v16);
  }
  else
  {
    v17 = this[24].Ptr;
    v18 = this[25].Ptr;
    v34 = (unsigned int)v17;
    v40 = v18;
  }
  v14 = this[27].Ptr < v40;
  v19 = this[27].Ptr <= v40;
  LODWORD(v16) = this[8];
  *((_DWORD *)a4 + 15) = v18;
  v20 = this[26].Ptr;
  *((_DWORD *)a4 + 14) = v17;
  if ( v14 || v19 && v20 <= v17 )
  {
    v20 = v17;
    v21 = v40;
  }
  else
  {
    v21 = this[27].Ptr;
  }
  *((_DWORD *)a4 + 16) = v20;
  *((_DWORD *)a4 + 17) = v21;
  if ( a2 && *(_QWORD *)&this[28].Ptr < v16 )
    v22 = v16;
  else
    v22 = *(_QWORD *)&this[28].Ptr;
  v39 = this[30].Ptr;
  v23 = this[31].Ptr;
  v14 = (unsigned int)v23 < HIDWORD(v22);
  v24 = (unsigned int)v23 <= HIDWORD(v22);
  v37 = (unsigned int)v23;
  LODWORD(v16) = this[8];
  *((_QWORD *)a4 + 12) = v22;
  if ( v14 || v24 && this[30].Ptr <= (PVOID)v22 )
  {
    v37 = HIDWORD(v22);
    v39 = (PVOID)v22;
  }
  else
  {
    v22 = *(_QWORD *)&this[30].Ptr;
  }
  *((_DWORD *)a4 + 23) = HIDWORD(v22);
  v25 = this[33].Ptr;
  *((_DWORD *)a4 + 22) = v22;
  v26 = this[32].Ptr;
  v27 = __PAIR64__((unsigned int)v25, (unsigned int)v26);
  if ( __PAIR64__((unsigned int)v25, (unsigned int)v26) < __PAIR64__((unsigned int)v40, v34) )
  {
    if ( a2 || !HIBYTE(this[36].Ptr) )
      v27 = v16;
    else
      v27 = __PAIR64__(v37, (unsigned int)v39);
  }
  *((_DWORD *)a4 + 19) = HIDWORD(v27);
  v28 = (char)this[37].Ptr;
  *((_DWORD *)a4 + 18) = v27;
  *((_QWORD *)a4 + 10) = v16;
  if ( v28 || BYTE1(this[37].Ptr) )
  {
    if ( a3 )
    {
      *((_DWORD *)a4 + 20) = v39;
      *((_DWORD *)a4 + 21) = v37;
    }
    else
    {
      v29 = this[35].Ptr;
      v30 = this[34].Ptr;
      v31 = __PAIR64__((unsigned int)v29, (unsigned int)v30);
      if ( __PAIR64__((unsigned int)v29, (unsigned int)v30) <= v16 )
        v31 = v16;
      *((_DWORD *)a4 + 21) = HIDWORD(v31);
      v28 = (char)this[37].Ptr;
      *((_DWORD *)a4 + 20) = v31;
    }
  }
  *((RTL_SRWLOCK *)a4 + 10) = this[20];
  *((RTL_SRWLOCK *)a4 + 11) = this[21];
  *a5 = (bool)this[36].Ptr;
  *a6 = v28;
  *a7 = BYTE1(this[37].Ptr);
  v32 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(&this[38].Ptr, a8);
  if ( v32 >= 0 )
    BYTE1(this[36].Ptr) = 1;
  if ( this != (RTL_SRWLOCK *)-12 )
    ReleaseSRWLockExclusive(this + 3);
  return v32;
}
