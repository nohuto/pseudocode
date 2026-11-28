/*
 * XREFs of GetFunctionMsOs20CompatibleIDs @ 0x1C002B828
 * Callers:
 *     QueryFunctionPdoID @ 0x1C00235D0 (QueryFunctionPdoID.c)
 *     GetFunctionMSOSCompatibleIDs @ 0x1C002B7A4 (GetFunctionMSOSCompatibleIDs.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0006580 (WPP_RECORDER_SF_.c)
 *     GetNextMsOs20Descriptor @ 0x1C00121FC (GetNextMsOs20Descriptor.c)
 *     GetFunctionMsOs20FunctionSubset @ 0x1C002B8F0 (GetFunctionMsOs20FunctionSubset.c)
 */

char __fastcall GetFunctionMsOs20CompatibleIDs(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  unsigned __int16 *FunctionMsOs20FunctionSubset; // rax
  __int64 v7; // r8
  unsigned __int64 v8; // rbx
  bool v9; // zf
  unsigned __int16 *v10; // r8
  int v11; // edx
  unsigned __int16 *v13; // [rsp+58h] [rbp+20h] BYREF

  FunctionMsOs20FunctionSubset = (unsigned __int16 *)GetFunctionMsOs20FunctionSubset();
  if ( FunctionMsOs20FunctionSubset )
  {
    v7 = *FunctionMsOs20FunctionSubset;
    v8 = (unsigned __int64)FunctionMsOs20FunctionSubset + FunctionMsOs20FunctionSubset[3];
    v9 = (unsigned __int16 *)((char *)FunctionMsOs20FunctionSubset + v7) == 0LL;
    v10 = (unsigned __int16 *)((char *)FunctionMsOs20FunctionSubset + v7);
    v13 = v10;
    while ( !v9 )
    {
      if ( v10[1] == 3 )
      {
        *a2 = v10 + 2;
        *a3 = v10 + 6;
        return 1;
      }
      if ( !GetNextMsOs20Descriptor(v8, &v13) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v11) = 2;
          WPP_RECORDER_SF_(*(_QWORD *)(a1 + 392), v11, 8, 70, (__int64)&WPP_923462c9a55f3d72c22b54b2690f8834_Traceguids);
        }
        return 0;
      }
      v10 = v13;
      v9 = v13 == 0LL;
    }
  }
  return 0;
}
