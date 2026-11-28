/*
 * XREFs of ?CEnumExtract_CreateInstance@@YGJPAUIShellItem@@U_FILETIME@@PAPAVCEnumExtract@@@Z @ 0x69C43F04
 * Callers:
 *     ?_AddExtractToDSA@CFolderThumbnail@@AAEXPAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@PBGKU_FILETIME@@@Z @ 0x69C44C3D (-_AddExtractToDSA@CFolderThumbnail@@AAEXPAV-$CDPA@VCEnumExtract@@V-$CTContainer_PolicyUnOwned@VC.c)
 * Callees:
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QAE@PAUIOperationStatusTilePriv@@@Z @ 0x698C37B8 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QAE@PAUIOperationStatusTilePriv@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

int __userpurge CEnumExtract_CreateInstance@<eax>(
        _DWORD *a1@<edx>,
        void *a2@<ecx>,
        struct IShellItem *a3,
        struct _FILETIME a4,
        struct CEnumExtract **a5)
{
  _DWORD *v6; // eax
  _DWORD *v7; // esi
  int v8; // edi

  v6 = operator new(0xCu);
  v7 = v6;
  v8 = 0;
  if ( v6 )
  {
    ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(v6, a2);
    v7[1] = a3;
    v7[2] = a4.dwLowDateTime;
  }
  else
  {
    v7 = 0;
  }
  if ( !v7 )
    return -2147024882;
  *a1 = v7;
  return v8;
}
