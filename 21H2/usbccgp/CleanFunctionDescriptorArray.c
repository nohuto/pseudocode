/*
 * XREFs of CleanFunctionDescriptorArray @ 0x1C0013C74
 * Callers:
 *     ProcessFunctionDescriptors @ 0x1C002CDD0 (ProcessFunctionDescriptors.c)
 * Callees:
 *     <none>
 */

void __fastcall CleanFunctionDescriptorArray(char *P, unsigned int a2)
{
  unsigned int v3; // edx
  char *v4; // rbx
  __int64 v5; // rdi
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx

  v3 = a2 / 0x50;
  if ( v3 )
  {
    v4 = P + 24;
    v5 = v3;
    do
    {
      v6 = (void *)*((_QWORD *)v4 - 2);
      if ( v6 )
        ExFreePoolWithTag(v6, 0);
      if ( *(_QWORD *)v4 )
        ExFreePoolWithTag(*(PVOID *)v4, 0);
      v7 = (void *)*((_QWORD *)v4 + 2);
      if ( v7 )
        ExFreePoolWithTag(v7, 0);
      v8 = (void *)*((_QWORD *)v4 + 4);
      if ( v8 )
        ExFreePoolWithTag(v8, 0);
      v4 += 80;
      --v5;
    }
    while ( v5 );
  }
  ExFreePoolWithTag(P, 0);
}
