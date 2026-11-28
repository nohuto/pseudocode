/*
 * XREFs of ?WriteSpatialData@SpatialDataReadWriteUtils@@YGJABUtagPOINT@@ABUtagSIZE@@AAVCoMemoryBuffer@1@@Z @ 0x102F083D
 * Callers:
 *     ?GetWindowSpatialData@NotesManager@@EAGJIPAIPAPAE@Z @ 0x102E1E80 (-GetWindowSpatialData@NotesManager@@EAGJIPAIPAPAE@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??0SpatialDataV1@SpatialDataReadWriteUtils@@QAE@ABUtagPOINT@@ABUtagSIZE@@@Z @ 0x102DD7B4 (--0SpatialDataV1@SpatialDataReadWriteUtils@@QAE@ABUtagPOINT@@ABUtagSIZE@@@Z.c)
 *     ?Write@SpatialDataV1@SpatialDataReadWriteUtils@@QAEJAAVCoMemoryBuffer@2@@Z @ 0x102F0782 (-Write@SpatialDataV1@SpatialDataReadWriteUtils@@QAEJAAVCoMemoryBuffer@2@@Z.c)
 */

void *__userpurge SpatialDataReadWriteUtils::WriteSpatialData@<eax>(
        const struct tagSIZE *a1@<edx>,
        const struct tagPOINT *a2@<ecx>,
        SpatialDataReadWriteUtils *this,
        const struct tagPOINT *a4,
        const struct tagSIZE *a5,
        struct SpatialDataReadWriteUtils::CoMemoryBuffer *a6)
{
  void *v6; // eax
  void *v7; // esi
  unsigned int v9; // [esp+0h] [ebp-28h]
  struct tagPOINT v10[4]; // [esp+4h] [ebp-24h] BYREF
  int retaddr; // [esp+2Ch] [ebp+4h]

  SpatialDataReadWriteUtils::SpatialDataV1::SpatialDataV1(v10, a2, a1);
  v6 = (void *)SpatialDataReadWriteUtils::SpatialDataV1::Write((SpatialDataReadWriteUtils::SpatialDataV1 *)v10, this);
  v7 = v6;
  if ( (int)v6 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    216,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\SpatialDataReadWriteUtils.h",
    v6,
    v9,
    (const char *)v10[0].x,
    v10[0].y);
  return v7;
}
