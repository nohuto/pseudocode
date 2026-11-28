/*
 * XREFs of ?CreateJob@CEnumJobInfo@@QAEJPAUIClassFactory@@PAPAVCMCJob@@@Z @ 0x69C3D256
 * Callers:
 *     ?StartEnum@CMCJobManager@@QAEJPAUIClassFactory@@@Z @ 0x69C3DDA7 (-StartEnum@CMCJobManager@@QAEJPAUIClassFactory@@@Z.c)
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Z @ 0x698C6C61 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSH.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x698E08D6 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CMCEnumJob@@QAE@XZ @ 0x69C3CC6C (--0CMCEnumJob@@QAE@XZ.c)
 *     ?DuplicateFrom@CJobInfo@@QAEJPBV1@@Z @ 0x69C3D46B (-DuplicateFrom@CJobInfo@@QAEJPBV1@@Z.c)
 *     ?NewJob@CJobInfo@@QAEJXZ @ 0x69C3D5F6 (-NewJob@CJobInfo@@QAEJXZ.c)
 *     ?Release@CMCJob@@UAGKXZ @ 0x69C3D8F0 (-Release@CMCJob@@UAGKXZ.c)
 */

int __thiscall CEnumJobInfo::CreateJob(CEnumJobInfo *this, struct IClassFactory *a2, struct CMCJob **a3)
{
  int v4; // esi
  HANDLE ProcessHeap; // eax
  CMCEnumJob *v6; // eax
  CMCEnumJob *v7; // edi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-28h]
  _BYTE v11[12]; // [esp+Ch] [ebp-18h] BYREF
  struct CMCJob **v12; // [esp+18h] [ebp-Ch]
  struct IClassFactory *v13; // [esp+1Ch] [ebp-8h] BYREF
  int v14; // [esp+20h] [ebp-4h] BYREF

  v13 = a2;
  v4 = -2147024882;
  LODWORD(v10) = 56;
  v12 = a3;
  *a3 = 0;
  ProcessHeap = GetProcessHeap();
  v6 = (CMCEnumJob *)HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v6 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v7 = CMCEnumJob::CMCEnumJob(v6);
  if ( v7 )
  {
    v4 = CJobInfo::NewJob(this);
    if ( v4 >= 0 )
    {
      v4 = CJobInfo::DuplicateFrom(v7, this);
      if ( v4 >= 0 )
      {
        *((_DWORD *)v7 + 11) = *((_DWORD *)v7 + 2);
        v14 = 1;
        Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)v7 + 8);
        v4 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
               (_DWORD *)v7 + 8,
               (int)&_GUID_00000001_0000_0000_c000_000000000046,
               &v13,
               &v14);
        if ( v4 >= 0 )
        {
          *v12 = v7;
          _InterlockedIncrement((volatile signed __int32 *)v7 + 5);
        }
      }
    }
    CMCJob::Release((CMCEnumJob *)((char *)v7 + 16));
  }
  return v4;
}
