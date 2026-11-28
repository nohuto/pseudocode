/*
 * XREFs of ?CombineThumbnails@CFolderThumbnail@@AAEJAAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@UtagSIZE@@PAPAUHBITMAP__@@@Z @ 0x69C43F62
 * Callers:
 *     ?Extract@CFolderThumbnail@@UAGJPAPAUHBITMAP__@@@Z @ 0x69C44260 (-Extract@CFolderThumbnail@@UAGJPAPAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?GetPtrCount@?$CDPA_Base@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ @ 0x698FD92D (-GetPtrCount@-$CDPA_Base@VCEnumExtract@@V-$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ.c)
 *     ?Create32BitHBITMAP@@YGJPAUHDC__@@PBUtagSIZE@@PAPAXPAPAUHBITMAP__@@@Z @ 0x6992FCEB (-Create32BitHBITMAP@@YGJPAUHDC__@@PBUtagSIZE@@PAPAXPAPAUHBITMAP__@@@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHBITMAP__@@P6GHPAX@Z$1?DeleteObject@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHBITMAP__@@XZ @ 0x699901E8 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHBITMAP__@@P6GHPAX@Z$1-DeleteObject@.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ScaleImageWithWIC@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@UtagSIZE@@_NPAPAU2@@Z @ 0x69C449A6 (-ScaleImageWithWIC@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@UtagSIZE@@_NPAPAU2@@Z.c)
 *     ?_SkewThumbnail@CFolderThumbnail@@AAEJIPAUIShellItem@@PAUHDC__@@UtagSIZE@@@Z @ 0x69C45955 (-_SkewThumbnail@CFolderThumbnail@@AAEJIPAUIShellItem@@PAUHDC__@@UtagSIZE@@@Z.c)
 */

int __stdcall CFolderThumbnail::CombineThumbnails(void *a1, HBITMAP a2, struct tagSIZE a3)
{
  HDC CompatibleDC; // esi
  int v4; // edi
  const struct tagSIZE *v5; // eax
  HGDIOBJ v6; // eax
  int PtrCount; // eax
  int v8; // edx
  HDPA *v9; // ecx
  struct IShellItem *Ptr; // eax
  CFolderThumbnail *v11; // ecx
  struct IWICImagingFactory *v12; // ecx
  INT_PTR v14; // [esp-4h] [ebp-54h]
  void **v15; // [esp+0h] [ebp-50h]
  HBITMAP *v16; // [esp+4h] [ebp-4Ch]
  HBITMAP *v17; // [esp+4h] [ebp-4Ch]
  struct tagSIZE v18; // [esp+14h] [ebp-3Ch] BYREF
  unsigned int v19; // [esp+1Ch] [ebp-34h]
  HGDIOBJ v20; // [esp+20h] [ebp-30h] BYREF
  HBITMAP v21[2]; // [esp+24h] [ebp-2Ch] BYREF
  _DWORD v22[2]; // [esp+2Ch] [ebp-24h] BYREF
  struct tagSIZE v23; // [esp+34h] [ebp-1Ch]
  HGDIOBJ h[4]; // [esp+3Ch] [ebp-14h] BYREF
  int v25; // [esp+4Ch] [ebp-4h]

  v21[0] = a2;
  CompatibleDC = CreateCompatibleDC(0);
  v21[1] = (HBITMAP)CompatibleDC;
  v25 = 0;
  if ( CompatibleDC )
  {
    h[0] = 0;
    v18.cx = 256;
    v18.cy = 256;
    LOBYTE(v25) = 1;
    v5 = (const struct tagSIZE *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (__stdcall *)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned int,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::put(h);
    v4 = Create32BitHBITMAP(&v18.cx, CompatibleDC, 0, v5, v15, v16);
    if ( v4 >= 0 )
    {
      v6 = SelectObject(CompatibleDC, h[0]);
      v22[0] = 0;
      v22[1] = 0;
      v20 = v6;
      v23 = v18;
      SHFillRectClr(CompatibleDC, v22, -1);
      v19 = 0;
      do
      {
        PtrCount = CDPA_Base<CEnumExtract,CTContainer_PolicyUnOwned<CEnumExtract>>::GetPtrCount(a1);
        if ( v8 >= PtrCount )
          break;
        LODWORD(v14) = v8;
        Ptr = (struct IShellItem *)g_pfn_DPA_GetPtr(*v9, v14);
        v4 = CFolderThumbnail::_SkewThumbnail(v11, v19++, Ptr, CompatibleDC, v18);
      }
      while ( v4 >= 0 );
      SelectObject(CompatibleDC, v20);
      if ( v4 >= 0 )
        v4 = ScaleImageWithWIC(v12, v21[0], a3, SBYTE4(v14), v17);
    }
    LOBYTE(v25) = 0;
    if ( h[0] )
    {
      v21[0] = (HBITMAP)h[0];
      v20 = DeleteObject;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v20, v21);
    }
  }
  else
  {
    v4 = -2147467259;
  }
  v25 = -1;
  if ( CompatibleDC )
  {
    v21[0] = (HBITMAP)CompatibleDC;
    v20 = DeleteDC;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v20, v21);
  }
  return v4;
}
