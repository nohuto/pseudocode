/*
 * XREFs of ?_GetIsLocalUnsupportedFileSystem@@YGJPAVCMountPoint@@PAHPAGK@Z @ 0x69A6BC66
 * Callers:
 *     ?HandleUnrecognizedFileSystem@@YGJPAUHWND__@@PAUIUnknown@@DPAVCMountPoint@@@Z @ 0x69A69767 (-HandleUnrecognizedFileSystem@@YGJPAUHWND__@@PAUIUnknown@@DPAVCMountPoint@@@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QAEKXZ @ 0x699365CD (-Release@CMountPoint@@QAEKXZ.c)
 *     ?GetLocalMountPoint@CMountPoint@@QAEJPAPAVCMtPtLocal@@@Z @ 0x69936624 (-GetLocalMountPoint@CMountPoint@@QAEJPAPAVCMtPtLocal@@@Z.c)
 *     ?GetIsUnsupportedFileSystem@CMtPtLocal@@QAEJPAHPAGK@Z @ 0x69B5698E (-GetIsUnsupportedFileSystem@CMtPtLocal@@QAEJPAHPAGK@Z.c)
 */

int __userpurge _GetIsLocalUnsupportedFileSystem@<eax>(
        int *a1@<edx>,
        CMountPoint *a2@<ecx>,
        struct CMountPoint *a3,
        int *a4,
        unsigned __int16 *a5,
        unsigned int a6)
{
  unsigned int v7; // ecx
  int LocalMountPoint; // esi
  struct CMtPtLocal *v10; // [esp+8h] [ebp-4h] BYREF

  LocalMountPoint = CMountPoint::GetLocalMountPoint(a2, &v10);
  if ( LocalMountPoint >= 0 )
  {
    LocalMountPoint = CMtPtLocal::GetIsUnsupportedFileSystem(v10, a1, (unsigned __int16 *)a3, v7);
    CMountPoint::Release(v10);
  }
  return LocalMountPoint;
}
