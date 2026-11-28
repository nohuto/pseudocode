/*
 * XREFs of ?CreateJob@CEnumJobInfo@@QEAAJPEAUIClassFactory@@PEAPEAVCMCJob@@@Z @ 0x18049DB74
 * Callers:
 *     ?StartEnum@CMCJobManager@@QEAAJPEAUIClassFactory@@@Z @ 0x18049EA30 (-StartEnum@CMCJobManager@@QEAAJPEAUIClassFactory@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18002B2E8 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     ?DuplicateFrom@CJobInfo@@QEAAJPEBV1@@Z @ 0x18049DEB4 (-DuplicateFrom@CJobInfo@@QEAAJPEBV1@@Z.c)
 *     ?NewJob@CJobInfo@@QEAAJXZ @ 0x18049E0B0 (-NewJob@CJobInfo@@QEAAJXZ.c)
 *     ?Release@CMCJob@@UEAAKXZ @ 0x18049E3B0 (-Release@CMCJob@@UEAAKXZ.c)
 */

__int64 __fastcall CEnumJobInfo::CreateJob(CEnumJobInfo *this, struct IClassFactory *a2, struct IClassFactory **a3)
{
  int v6; // ebx
  struct IClassFactory *v7; // rax
  struct IClassFactory *v8; // rdi
  struct IClassFactory *v10; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v11[12]; // [rsp+28h] [rbp-30h] BYREF

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (struct IClassFactory *)operator new(0x68uLL);
  v10 = v7;
  v8 = v7;
  if ( v7 )
  {
    LODWORD(v7[5].lpVtbl) = 1;
    HIDWORD(v7[5].lpVtbl) = 1;
    v7->lpVtbl = (struct IUnknownVtbl *)&CMCEnumJob::`vftable'{for `CJobInfo'};
    v7[4].lpVtbl = (struct IUnknownVtbl *)&CMCEnumJob::`vftable'{for `IUnknown'};
    v7[6].lpVtbl = (struct IUnknownVtbl *)&CMCEnumJob::`vftable';
    v7[7].lpVtbl = 0LL;
    v7[8].lpVtbl = 0LL;
    v7[9].lpVtbl = 0LL;
    g_cMCObjects += 3;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v6 = CJobInfo::NewJob(this);
    if ( v6 >= 0 )
    {
      v6 = CJobInfo::DuplicateFrom((CJobInfo *)v8, this);
      if ( v6 >= 0 )
      {
        LODWORD(v8[10].lpVtbl) = v8[2].lpVtbl;
        v11[0] = 1;
        v10 = a2;
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v8[7]);
        v6 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
               (__int64 *)&v8[7],
               (__int64)&GUID_00000001_0000_0000_c000_000000000046,
               &v10,
               v11);
        if ( v6 >= 0 )
        {
          *a3 = v8;
          _InterlockedIncrement((volatile signed __int32 *)&v8[5]);
        }
      }
    }
    CMCJob::Release((CMCJob *)&v8[4]);
  }
  return (unsigned int)v6;
}
