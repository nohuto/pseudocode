/*
 * XREFs of FreeCollectionResources @ 0x1C0038FC0
 * Callers:
 *     FreeDeviceResources @ 0x1C00390D4 (FreeDeviceResources.c)
 * Callees:
 *     GetHidclassCollection @ 0x1C000B440 (GetHidclassCollection.c)
 */

void __fastcall FreeCollectionResources(__int64 a1, __int64 a2)
{
  char *HidclassCollection; // rax
  char *v3; // rbx
  PVOID v4; // rcx
  PVOID v5; // rcx
  PVOID v6; // rcx
  char *v7; // rdi
  __int64 *v8; // rcx
  __int64 v9; // rax

  HidclassCollection = GetHidclassCollection(a1, a2);
  v3 = HidclassCollection;
  if ( HidclassCollection )
  {
    if ( HidclassCollection[268] )
    {
      v4 = (PVOID)*((_QWORD *)HidclassCollection + 27);
      if ( v4 && v4 != MmBadPointer )
        ExFreePoolWithTag(v4, 0);
      *((_QWORD *)v3 + 27) = MmBadPointer;
    }
    else
    {
      v5 = (PVOID)*((_QWORD *)HidclassCollection + 36);
      if ( v5 && v5 != MmBadPointer )
        ExFreePoolWithTag(v5, 0);
    }
    v6 = (PVOID)*((_QWORD *)v3 + 35);
    *((_QWORD *)v3 + 36) = MmBadPointer;
    if ( v6 && v6 != MmBadPointer )
      ExFreePoolWithTag(v6, 0);
    *((_QWORD *)v3 + 35) = MmBadPointer;
  }
  if ( *((_DWORD *)v3 + 14) )
  {
    v7 = v3 + 40;
    do
    {
      v8 = *(__int64 **)v7;
      if ( *(char **)(*(_QWORD *)v7 + 8LL) != v7 || (v9 = *v8, *(__int64 **)(*v8 + 8) != v8) )
        __fastfail(3u);
      *(_QWORD *)v7 = v9;
      *(_QWORD *)(v9 + 8) = v7;
      ExFreePoolWithTag(v8, 0);
    }
    while ( (*((_DWORD *)v3 + 14))-- != 1 );
  }
}
