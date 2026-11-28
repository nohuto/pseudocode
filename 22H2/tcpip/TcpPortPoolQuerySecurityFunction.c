/*
 * XREFs of TcpPortPoolQuerySecurityFunction @ 0x1C00FC160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpPortPoolQuerySecurityFunction(__int64 a1, char a2)
{
  __int64 v3; // rbx
  struct _KSEMAPHORE *v4; // rdi

  if ( a2 == 2 )
  {
    if ( (*(_BYTE *)(a1 + 146) & 0x40) != 0 )
      return 0LL;
    v3 = *(_QWORD *)(a1 - 64);
    goto LABEL_8;
  }
  if ( a2 == 3 )
  {
    if ( (*(_BYTE *)(a1 - 22) & 0x40) != 0 )
      return 0LL;
    v3 = *(_QWORD *)(a1 + 32);
LABEL_8:
    if ( v3 )
      ObReferenceSecurityDescriptor(v3, 1LL);
    return v3;
  }
  v4 = (struct _KSEMAPHORE *)(a1 + 136);
  KeWaitForSingleObject((PVOID)(a1 + 136), Executive, 0, 0, 0LL);
  if ( (*(_BYTE *)(a1 + 82) & 0x40) != 0 )
  {
    v3 = 0LL;
  }
  else
  {
    v3 = *(_QWORD *)(a1 - 64);
    if ( v3 )
      ObReferenceSecurityDescriptor(v3, 1LL);
  }
  KeReleaseSemaphore(v4, 0, 1, 0);
  return v3;
}
