/*
 * XREFs of IppValidateSetAllCompartmentParameters @ 0x1C0169BE0
 * Callers:
 *     IpSetAllCompartmentParameters @ 0x1C0168AC0 (IpSetAllCompartmentParameters.c)
 * Callees:
 *     IppIsCompartmentAccessibleByThread @ 0x1C00356D8 (IppIsCompartmentAccessibleByThread.c)
 *     IppDereferenceCompartment @ 0x1C003D0B0 (IppDereferenceCompartment.c)
 *     IppFindCompartmentById @ 0x1C003D19C (IppFindCompartmentById.c)
 *     IppValidateCompartmentRwParameters @ 0x1C0169BB4 (IppValidateCompartmentRwParameters.c)
 */

__int64 __fastcall IppValidateSetAllCompartmentParameters(__int64 a1)
{
  int v1; // esi
  __int64 v3; // rcx
  unsigned int *v4; // rax
  void *CompartmentById; // rax
  int v6; // ecx
  void *v7; // rbx
  int v8; // ecx
  int v9; // ecx
  unsigned int v11; // edi
  _DWORD *v12; // rcx

  v1 = 0;
  if ( *(_DWORD *)(a1 + 48) == 4 )
    return 3221225474LL;
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v4 = *(unsigned int **)(a1 + 16);
  *(_QWORD *)(a1 + 56) = 0LL;
  CompartmentById = (void *)IppFindCompartmentById(v3, *v4);
  v6 = *(_DWORD *)(a1 + 48);
  v7 = CompartmentById;
  if ( v6 )
  {
    v8 = v6 - 1;
    if ( !v8 )
    {
      if ( !CompartmentById )
        return 3221225474LL;
      v11 = -1073741270;
LABEL_15:
      IppDereferenceCompartment(v7);
      return v11;
    }
    v9 = v8 - 1;
    if ( v9 )
    {
      if ( v9 != 1 )
      {
        if ( CompartmentById )
          IppDereferenceCompartment(CompartmentById);
        return 3221225485LL;
      }
      if ( CompartmentById )
        IppDereferenceCompartment(CompartmentById);
      return 3221225474LL;
    }
    if ( !CompartmentById )
      return 3221225474LL;
  }
  else if ( !CompartmentById )
  {
    return 3221226021LL;
  }
  if ( !IppIsCompartmentAccessibleByThread((__int64)CompartmentById, 0LL, 1) )
  {
    v11 = -1073741275;
    goto LABEL_15;
  }
  v12 = *(_DWORD **)(a1 + 32);
  if ( v12 && (v1 = IppValidateCompartmentRwParameters(v12), v1 < 0) )
    IppDereferenceCompartment(v7);
  else
    *(_QWORD *)(a1 + 56) = v7;
  return (unsigned int)v1;
}
