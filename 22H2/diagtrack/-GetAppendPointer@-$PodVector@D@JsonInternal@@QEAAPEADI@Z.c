/*
 * XREFs of ?GetAppendPointer@?$PodVector@D@JsonInternal@@QEAAPEADI@Z @ 0x180044160
 * Callers:
 *     ?RenderCustom@JsonRenderer@@MEAAXAEAV?$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z @ 0x180250C80 (-RenderCustom@JsonRenderer@@MEAAXAEAV-$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z.c)
 * Callees:
 *     ?GrowBy@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x180044194 (-GrowBy@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 */

__int64 __fastcall JsonInternal::PodVector<char>::GetAppendPointer(__int64 a1, __int64 a2)
{
  unsigned int v3; // ecx

  v3 = *(_DWORD *)(a1 + 8);
  if ( (unsigned int)a2 > *(_DWORD *)(a1 + 12) - v3 )
  {
    JsonInternal::PodVector<char>::GrowBy(a1, a2);
    v3 = *(_DWORD *)(a1 + 8);
  }
  return *(_QWORD *)a1 + v3;
}
