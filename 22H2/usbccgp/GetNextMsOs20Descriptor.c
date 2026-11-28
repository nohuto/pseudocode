/*
 * XREFs of GetNextMsOs20Descriptor @ 0x1C00121FC
 * Callers:
 *     GetFunctionMsOs20VendorRevision @ 0x1C000D3CC (GetFunctionMsOs20VendorRevision.c)
 *     GetFunctionMsOs20CompatibleIDs @ 0x1C002B828 (GetFunctionMsOs20CompatibleIDs.c)
 *     GetFunctionMsOs20FunctionSubset @ 0x1C002B8F0 (GetFunctionMsOs20FunctionSubset.c)
 *     InstallMsOs20RegistryValues @ 0x1C002BA24 (InstallMsOs20RegistryValues.c)
 * Callees:
 *     <none>
 */

char __fastcall GetNextMsOs20Descriptor(unsigned __int64 a1, unsigned __int16 **a2)
{
  __int64 v2; // r8
  __int64 v4; // rax
  __int16 v5; // cx
  char v6; // r9
  unsigned __int16 *v7; // rax

  v2 = (__int64)*a2;
  v4 = **a2;
  if ( !(_WORD)v4 )
    goto LABEL_10;
  v5 = *(_WORD *)(v2 + 2);
  v6 = 1;
  if ( v5 == 2 || v5 == 1 )
  {
    if ( (_DWORD)v4 != 8 )
      goto LABEL_10;
    v4 = *(unsigned __int16 *)(v2 + 6);
    if ( !(_WORD)v4 )
      goto LABEL_10;
  }
  v7 = (unsigned __int16 *)(v2 + v4);
  if ( v7 == (unsigned __int16 *)a1 )
  {
LABEL_11:
    *a2 = 0LL;
    return v6;
  }
  if ( (unsigned __int64)v7 > a1 || (unsigned __int64)(v7 + 2) > a1 )
  {
LABEL_10:
    v6 = 0;
    goto LABEL_11;
  }
  *a2 = v7;
  return v6;
}
