/*
 * XREFs of ?AsyncDrop@CFSDropTargetHelper@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUIFolderView2@@PAUIShellFolder2@@PAUIUnknown@@@Z @ 0x69C0780A
 * Callers:
 *     ?Drop@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69C07D10 (-Drop@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Z @ 0x698C6C61 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSH.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x698E08D6 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 */

int __userpurge CFSDropTargetHelper::AsyncDrop@<eax>(
        CFSDropTargetHelper *this@<ecx>,
        int a2@<esi>,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        struct IDataObject *a4,
        struct IFolderView2 *a5,
        struct IShellFolder2 *a6,
        struct IUnknown *a7)
{
  int v8; // esi
  struct IDataObject *v10; // [esp+Ch] [ebp-Ch] BYREF
  int v11; // [esp+10h] [ebp-8h] BYREF
  int v12; // [esp+14h] [ebp-4h] BYREF

  v10 = a4;
  v12 = (int)a6;
  v8 = SHILClone(this, (unsigned __int16 *)a3, a2);
  if ( v8 >= 0 )
  {
    v11 = 1;
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)this + 18);
    v8 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
           (_DWORD *)this + 18,
           (int)&_GUID_0000010e_0000_0000_c000_000000000046,
           &v10,
           &v11);
    if ( v8 >= 0 )
    {
      v11 = 1;
      Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)this + 20);
      v8 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
             (_DWORD *)this + 20,
             (int)&_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
             &v12,
             &v11);
      if ( v8 >= 0 )
      {
        if ( a5 )
        {
          v12 = 1;
          v11 = (int)a5;
          Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)this + 19);
          v8 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                 (_DWORD *)this + 19,
                 (int)&_GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
                 &v11,
                 &v12);
        }
        if ( v8 >= 0 && !SHCreateThread(CFSDropTargetHelper::s_DoDropThreadProc, this, 0x48u, 0) )
          return -2147024882;
      }
    }
  }
  return v8;
}
