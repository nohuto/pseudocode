/*
 * XREFs of ?FindPartitionGpt@SC_DISK_LAYOUT@@QEAAKU_GUID@@@Z @ 0x1C0006928
 * Callers:
 *     ?WritePartitionTable@SC_GPT@@QEAAJPEAVSC_DISK_LAYOUT@@E@Z @ 0x1C00062F0 (-WritePartitionTable@SC_GPT@@QEAAJPEAVSC_DISK_LAYOUT@@E@Z.c)
 *     ?CreateMetadata@SC_DRIVE@@QEAAJPEAGPEAVSC_DRIVE_HEADER@@_KE@Z @ 0x1C0006FB8 (-CreateMetadata@SC_DRIVE@@QEAAJPEAGPEAVSC_DRIVE_HEADER@@_KE@Z.c)
 *     ?DeleteMetadata@SC_DRIVE@@QEAAJXZ @ 0x1C0007794 (-DeleteMetadata@SC_DRIVE@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SC_DISK_LAYOUT::FindPartitionGpt(SC_DISK_LAYOUT *this, struct _GUID *a2)
{
  unsigned int v2; // r11d
  __int64 v3; // r8
  __int64 v5; // rcx

  v2 = *((_DWORD *)this + 1);
  v3 = 0LL;
  if ( v2 )
  {
    while ( 1 )
    {
      v5 = *((_QWORD *)this + 18 * v3 + 10) - *(_QWORD *)&a2->Data1;
      if ( !v5 )
        v5 = *((_QWORD *)this + 18 * v3 + 11) - *(_QWORD *)a2->Data4;
      if ( !v5 )
        break;
      v3 = (unsigned int)(v3 + 1);
      if ( (unsigned int)v3 >= v2 )
        goto LABEL_6;
    }
  }
  else
  {
LABEL_6:
    LODWORD(v3) = -1;
  }
  return (unsigned int)v3;
}
