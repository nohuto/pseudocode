/*
 * XREFs of ?_InitializeHeaderStructure@OperationTileHeader@@AEAAJI@Z @ 0x180486A94
 * Callers:
 *     ?_ReInitializeHeaderStructureIfNeeded@OperationTileHeader@@AEAAJ_KW4OPERATION_TYPE@@_N22PEA_N@Z @ 0x180486DF0 (-_ReInitializeHeaderStructureIfNeeded@OperationTileHeader@@AEAAJ_KW4OPERATION_TYPE@@_N22PEA_N@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18001D474 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180060F50 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_InitializeTextOrCountHeaderPart@OperationTileHeader@@AEAAJPEBG_KHPEA_N@Z @ 0x180486CA0 (-_InitializeTextOrCountHeaderPart@OperationTileHeader@@AEAAJPEBG_KHPEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall OperationTileHeader::_InitializeHeaderStructure(OperationTileHeader *this, unsigned int a2)
{
  unsigned __int16 v4; // r8
  int v5; // ebp
  wchar_t *v6; // rbx
  void **v7; // rdi
  __int64 v8; // rsi
  wchar_t *v9; // r14
  wchar_t *v10; // rax
  wchar_t *v11; // r15
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // r12
  int v16; // r9d
  const unsigned __int16 *v17; // rdx
  wchar_t *v18; // rdx
  bool *v20; // [rsp+20h] [rbp-68h]
  bool v21; // [rsp+30h] [rbp-58h] BYREF
  wchar_t *Str; // [rsp+38h] [rbp-50h] BYREF

  Str = 0LL;
  CoTaskMemFree(0LL);
  v5 = TResourceStringAllocCopyEx<unsigned short *>(
         g_hinst,
         a2,
         v4,
         (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
         v20,
         (char *)&Str);
  v6 = Str;
  if ( v5 < 0 )
    goto LABEL_25;
  v7 = (void **)((char *)this + 256);
  v8 = 5LL;
  do
  {
    *((_DWORD *)v7 - 2) = 0;
    CZeroInitNew::operator delete(*v7);
    *v7 = 0LL;
    v7 += 2;
    --v8;
  }
  while ( v8 );
  v9 = wcsstr(v6, L"<src>");
  v10 = wcsstr(v6, L"<dst>");
  v11 = v10;
  v12 = -1LL;
  if ( v9 )
    v13 = v9 - v6;
  else
    v13 = -1LL;
  if ( v10 )
    v14 = v10 - v6;
  else
    v14 = -1LL;
  v15 = v13;
  if ( v13 >= v14 )
    v15 = v14;
  v16 = 0;
  v21 = 0;
  v17 = v6;
  if ( !v9 && !v11 )
    goto LABEL_23;
  v5 = OperationTileHeader::_InitializeTextOrCountHeaderPart(this, v6, v15, 0, &v21);
  if ( v5 < 0 )
    goto LABEL_25;
  *((_DWORD *)this + 66) = (v13 != v15) + 3;
  v16 = 2;
  v18 = v9;
  if ( v13 != v15 )
    v18 = v11;
  v17 = v18 + 5;
  if ( !v9 || !v11 )
    goto LABEL_23;
  if ( v13 == v15 )
    v9 = v11;
  v5 = OperationTileHeader::_InitializeTextOrCountHeaderPart(this, v17, v9 - v17, 2, &v21);
  if ( v5 >= 0 )
  {
    v16 = 4;
    *((_DWORD *)this + 74) = 4 - (v15 != v13);
    v17 = v9 + 5;
    do
LABEL_23:
      ++v12;
    while ( v17[v12] );
    v5 = OperationTileHeader::_InitializeTextOrCountHeaderPart(this, v17, v12, v16, &v21);
  }
LABEL_25:
  CoTaskMemFree(v6);
  return (unsigned int)v5;
}
