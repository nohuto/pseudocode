/*
 * XREFs of ?g_ConvertPIDLToString@Personalization@SystemSettings@@YAJPEFBU_ITEMIDLIST@@PEAPEAG@Z @ 0x18012C7F8
 * Callers:
 *     ?AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISlideshowSingleton@23@_N2@Z @ 0x18012D608 (-AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISl.c)
 *     ?_SaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAUHKEY__@@PEAPEFAU_ITEMIDLIST@@IPEAV?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@@Z @ 0x18012E7B0 (-_SaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPE.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Personalization::g_ConvertPIDLToString(
        LPCITEMIDLIST pidl,
        const struct _ITEMIDLIST *a2,
        unsigned __int16 **a3)
{
  HRESULT v5; // ebx
  IStream *v6; // rcx
  PROPVARIANT propvar; // [rsp+20h] [rbp-28h] BYREF
  IStream *pstm; // [rsp+58h] [rbp+10h] BYREF
  PWSTR ppszOut; // [rsp+60h] [rbp+18h] BYREF

  *(_QWORD *)&a2->mkid.cb = 0LL;
  pstm = 0LL;
  v5 = CreateStreamOnHGlobal(0LL, 1, &pstm);
  if ( v5 >= 0 )
  {
    v5 = ILSaveToStream(pstm, pidl);
    if ( v5 >= 0 )
    {
      propvar.vt = 66;
      propvar.hVal.QuadPart = (LONGLONG)pstm;
      v5 = PropVariantToStringAlloc(&propvar, &ppszOut);
      if ( v5 >= 0 )
        *(_QWORD *)&a2->mkid.cb = ppszOut;
    }
  }
  v6 = pstm;
  if ( pstm )
  {
    pstm = 0LL;
    ((void (__fastcall *)(IStream *))v6->Release)(v6);
  }
  return (unsigned int)v5;
}
