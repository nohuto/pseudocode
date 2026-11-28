/*
 * XREFs of ?ReadSpatialData@SpatialDataReadWriteUtils@@YGJPBEIPAUtagPOINT@@PAUtagSIZE@@@Z @ 0x102E4287
 * Callers:
 *     ?SetWindowSpatialData@NotesManager@@EAGJIIPAE@Z @ 0x102E4E80 (-SetWindowSpatialData@NotesManager@@EAGJIIPAE@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?CreateV1DataObject@SpatialDataV1@SpatialDataReadWriteUtils@@SGJPBEIAAV?$unique_ptr@USpatialDataV1@SpatialDataReadWriteUtils@@U?$default_delete@USpatialDataV1@SpatialDataReadWriteUtils@@@std@@@std@@@Z @ 0x102E0933 (-CreateV1DataObject@SpatialDataV1@SpatialDataReadWriteUtils@@SGJPBEIAAV-$unique_ptr@USpatialData.c)
 */

void *__userpurge SpatialDataReadWriteUtils::ReadSpatialData@<eax>(
        int a1@<ecx>,
        const char *a2@<ebx>,
        unsigned int a3@<edi>,
        SpatialDataReadWriteUtils *this,
        unsigned __int8 *a5,
        unsigned int a6,
        struct tagPOINT *a7,
        struct tagSIZE *a8)
{
  void *V1DataObject; // eax
  void *v9; // esi
  _DWORD *v10; // eax
  int v11; // edx
  int v12; // edx
  unsigned int v14; // [esp+0h] [ebp-8h]
  _DWORD *v15; // [esp+4h] [ebp-4h] BYREF
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  v15 = 0;
  V1DataObject = (void *)SpatialDataReadWriteUtils::SpatialDataV1::CreateV1DataObject(a1, a2, a3, (void **)&v15);
  v9 = V1DataObject;
  if ( (int)V1DataObject >= 0 )
  {
    v10 = v15;
    v11 = v15[4];
    *((_DWORD *)this + 1) = v15[5];
    *(_DWORD *)this = v11;
    v12 = v10[6];
    *((_DWORD *)a5 + 1) = v10[7];
    v9 = 0;
    *(_DWORD *)a5 = v12;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      203,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\SpatialDataReadWriteUtils.h",
      V1DataObject,
      v14,
      (const char *)v15,
      savedregs);
    v10 = v15;
  }
  if ( v10 )
    operator delete(v10);
  return v9;
}
