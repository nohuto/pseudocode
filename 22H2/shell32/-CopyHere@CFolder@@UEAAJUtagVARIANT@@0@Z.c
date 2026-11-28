/*
 * XREFs of ?CopyHere@CFolder@@UEAAJUtagVARIANT@@0@Z @ 0x18054F2E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z @ 0x1805502F8 (-_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z.c)
 */

__int64 __fastcall CFolder::CopyHere(CFolder *this, struct tagVARIANT *a2, struct tagVARIANT *a3)
{
  IRecordInfo *pRecInfo; // xmm1_8
  __int128 v4; // xmm0
  IRecordInfo *v5; // xmm1_8
  struct tagVARIANT v7; // [rsp+20h] [rbp-48h] BYREF
  struct tagVARIANT v8; // [rsp+40h] [rbp-28h] BYREF

  pRecInfo = a3->pRecInfo;
  *(_OWORD *)&v7.vt = *(_OWORD *)&a3->vt;
  v4 = *(_OWORD *)&a2->vt;
  v7.pRecInfo = pRecInfo;
  v5 = a2->pRecInfo;
  *(_OWORD *)&v8.vt = v4;
  v8.pRecInfo = v5;
  return CFolder::_MoveOrCopy(this, 2u, &v8, &v7);
}
