/*
 * XREFs of ?Destroy@CJobInfo@@QEAAXXZ @ 0x18049DD8C
 * Callers:
 *     ??1CEnumJobInfo@@UEAA@XZ @ 0x18049D688 (--1CEnumJobInfo@@UEAA@XZ.c)
 *     ??1CMCJob@@UEAA@XZ @ 0x18049D704 (--1CMCJob@@UEAA@XZ.c)
 *     ??_GCJobInfo@@UEAAPEAXI@Z @ 0x18049D8B0 (--_GCJobInfo@@UEAAPEAXI@Z.c)
 *     ?DuplicateFrom@CJobInfo@@QEAAJPEBV1@@Z @ 0x18049DEB4 (-DuplicateFrom@CJobInfo@@QEAAJPEBV1@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CJobInfo::Destroy(CJobInfo *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    CloseHandle(v2);
    *((_QWORD *)this + 3) = 0LL;
  }
}
