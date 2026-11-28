/*
 * XREFs of ?StartEnum@CMCJobManager@@QAEJPAUIClassFactory@@@Z @ 0x69C3DDA7
 * Callers:
 *     ?StartComplete@CMultiComplete@@UAGJPBG@Z @ 0x69C3DCE0 (-StartComplete@CMultiComplete@@UAGJPBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CreateJob@CEnumJobInfo@@QAEJPAUIClassFactory@@PAPAVCMCJob@@@Z @ 0x69C3D256 (-CreateJob@CEnumJobInfo@@QAEJPAUIClassFactory@@PAPAVCMCJob@@@Z.c)
 *     ?Start@CMCJob@@QAEJXZ @ 0x69C3DC75 (-Start@CMCJob@@QAEJXZ.c)
 *     ?Stop@CJobInfo@@QAEXXZ @ 0x69C3DEE6 (-Stop@CJobInfo@@QAEXXZ.c)
 */

int __thiscall CMCJobManager::StartEnum(CMCJobManager *this, struct IClassFactory *a2)
{
  signed int v2; // edi
  CEnumJobInfo *v3; // esi
  CMCJob *v4; // esi
  CMCJob *v6; // [esp+4h] [ebp-4h] BYREF

  v2 = 0;
  if ( !*((_DWORD *)this + 10) )
  {
    v3 = (CMCJobManager *)((char *)this + 16);
    *((_DWORD *)this + 10) = 1;
    CJobInfo::Stop((CMCJobManager *)((char *)this + 16));
    v2 = CEnumJobInfo::CreateJob(v3, a2, &v6);
    if ( v2 >= 0 )
    {
      v4 = v6;
      v2 = CMCJob::Start(v6);
      (*(void (__thiscall **)(_DWORD, int))(*((_DWORD *)v4 + 4) + 8))(
        *(_DWORD *)(*((_DWORD *)v4 + 4) + 8),
        (int)v4 + 16);
    }
  }
  return v2;
}
