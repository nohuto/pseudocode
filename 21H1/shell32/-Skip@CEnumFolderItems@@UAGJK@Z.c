/*
 * XREFs of ?Skip@CEnumFolderItems@@UAGJK@Z @ 0x69CCCA20
 * Callers:
 *     <none>
 * Callees:
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 */

int __stdcall CEnumFolderItems::Skip(CEnumFolderItems *this, unsigned int a2)
{
  unsigned int v2; // esi
  int v3; // ebx
  HDPA v4; // eax
  unsigned int v5; // eax

  v2 = 0;
  v3 = *((_DWORD *)this + 2);
  v4 = *(HDPA *)(v3 + 44);
  if ( v4 || (v4 = DPA_Create(0), (*(_DWORD *)(v3 + 44) = v4) != 0) )
    v2 = *(_DWORD *)v4;
  v5 = *((_DWORD *)this + 3) + a2;
  if ( v5 >= v2 )
    return 1;
  *((_DWORD *)this + 3) = v5;
  return 0;
}
