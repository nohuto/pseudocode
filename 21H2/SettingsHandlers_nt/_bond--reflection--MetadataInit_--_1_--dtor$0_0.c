/*
 * XREFs of _bond::reflection::MetadataInit_::_1_::dtor$0_0 @ 0x180244061
 * Callers:
 *     <none>
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x18020BADC (--1Metadata@bond@@QEAA@XZ.c)
 */

void __fastcall bond::reflection::MetadataInit_::_1_::dtor_0_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    bond::Metadata::~Metadata(*(bond::Metadata **)(a2 + 96));
  }
}
