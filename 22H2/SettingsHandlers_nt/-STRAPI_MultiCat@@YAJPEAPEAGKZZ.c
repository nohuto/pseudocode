/*
 * XREFs of ?STRAPI_MultiCat@@YAJPEAPEAGKZZ @ 0x1800843B4
 * Callers:
 *     ?AppendToSystemPath@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAG@Z @ 0x180081988 (-AppendToSystemPath@-$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?CreateCchBufferN@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJGKPEAPEAG@Z @ 0x1800846E8 (-CreateCchBufferN@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJGKPEAPEAG@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180085298 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008530C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     memcpy_0 @ 0x18022A7AB (memcpy_0.c)
 */

__int64 STRAPI_MultiCat(unsigned __int16 **a1, unsigned int a2, ...)
{
  char *v2; // rbx
  __int64 v3; // r14
  unsigned int v4; // esi
  int v5; // ebp
  unsigned __int16 **v6; // r13
  int *v7; // r15
  unsigned int v8; // r13d
  int v9; // edi
  unsigned int v10; // r12d
  unsigned int v11; // edi
  unsigned int v12; // ebp
  unsigned int v13; // r15d
  __int64 v14; // rcx
  int v15; // eax
  unsigned __int16 *v16; // r15
  char *v17; // r12
  const void **v18; // rsi
  unsigned int *v19; // rbp
  __int64 v20; // rbx
  size_t v21; // rbx
  HANDLE ProcessHeap; // rax
  __int64 v24; // [rsp+0h] [rbp-78h] BYREF
  void *v25; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v27; // [rsp+88h] [rbp+10h] BYREF

  v27 = a2;
  v2 = 0LL;
  v3 = a2;
  v4 = 0;
  v25 = 0LL;
  v5 = 0;
  v6 = a1;
  if ( a2 )
  {
    v7 = (int *)&v27;
    while ( 1 )
    {
      v7 += 2;
      v8 = v4;
      v9 = *(_QWORD *)v7 ? *(_DWORD *)(*(_QWORD *)v7 - 4LL) : 0;
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
      v10 = v9 + v4;
      if ( v9 + v4 < v4 )
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(2147942934LL);
      else
        v4 += v9;
      v11 = v10 < v8 ? 0x80070216 : 0;
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v11);
      if ( v10 < v8 )
        goto LABEL_14;
      if ( ++v5 >= (unsigned int)v3 )
      {
        v6 = a1;
        break;
      }
    }
  }
  v12 = v4 + 1;
  v13 = v4;
  if ( v4 + 1 < v4 )
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(2147942934LL);
  else
    ++v4;
  v11 = v12 < v13 ? 0x80070216 : 0;
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v11);
  if ( v12 < v13 )
  {
LABEL_14:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v11);
    goto LABEL_26;
  }
  v15 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateCchBufferN(v14, v4, &v25);
  v11 = v15;
  if ( v15 >= 0 )
  {
    v16 = (unsigned __int16 *)v25;
    v17 = (char *)v25;
    if ( (_DWORD)v3 )
    {
      v11 = 0;
      v18 = (const void **)(&v24 + 17);
      do
      {
        v19 = (unsigned int *)*++v18;
        if ( *v18 )
          v20 = *(v19 - 1);
        else
          v20 = 0LL;
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
        v21 = 2 * v20;
        memcpy_0(v17, v19, v21);
        v17 += v21;
        --v3;
      }
      while ( v3 );
    }
    v2 = 0LL;
    *v6 = v16;
  }
  else
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure((unsigned int)v15);
    v2 = (char *)v25;
  }
LABEL_26:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v11);
  if ( v2 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v2 - 4);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
  }
  if ( (v11 & 0x80000000) != 0 )
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v11);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v11);
  return v11;
}
