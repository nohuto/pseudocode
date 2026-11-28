/*
 * XREFs of ?AddHandlerGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandlerList@@PEAGW4tag_GROUPIDS@@@Z @ 0x18016A250
 * Callers:
 *     ?_PopulateUIFromContentHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayContentHandler@@H@Z @ 0x180174C14 (-_PopulateUIFromContentHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayContentHandler@@H@Z.c)
 *     ?_PopulateUIFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z @ 0x180174E94 (-_PopulateUIFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z.c)
 *     ?_PopulateUIFromNewHandlerList@CAutoplayDialog@@AEAAJPEAUIAutoplayHandlerList@@@Z @ 0x180174F68 (-_PopulateUIFromNewHandlerList@CAutoplayDialog@@AEAAJPEAUIAutoplayHandlerList@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?AddHandler@CAutoPlayHandlerChooser@@IEAAJPEAVElement@DirectUI@@PEAUIAutoplayHandler@@W4tag_GROUPIDS@@@Z @ 0x18016A060 (-AddHandler@CAutoPlayHandlerChooser@@IEAAJPEAVElement@DirectUI@@PEAUIAutoplayHandler@@W4tag_GROU.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::AddHandlerGroup(__int64 a1, __int64 a2, const unsigned __int16 *a3, int a4)
{
  __int64 v6; // r13
  int v8; // edi
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // r12
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // rax
  DirectUI::Element *v13; // rsi
  int v14; // eax
  int v15; // eax
  int i; // ebx
  __int64 v18[7]; // [rsp+20h] [rbp-38h] BYREF
  int v19; // [rsp+68h] [rbp+10h] BYREF

  v6 = a4;
  v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 24LL))(a2, &v19);
  if ( v8 >= 0 && v19 > 0 )
  {
    v9 = StrToID(off_18048EA90[v6]);
    Descendent = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 232), v9);
    v11 = StrToID(off_18048EAC0[v6]);
    v12 = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 232), v11);
    v13 = v12;
    if ( Descendent )
    {
      if ( v12 )
      {
        if ( a3 )
        {
          v8 = DirectUI::Element::SetContentString(Descendent, a3);
          if ( v8 < 0 )
            return (unsigned int)v8;
          DirectUI::Element::SetLayoutPos(Descendent, 1);
          v8 = v14;
          *(_DWORD *)(a1 + 324) = 1;
        }
        if ( v8 >= 0 )
        {
          DirectUI::Element::SetLayoutPos(v13, 1);
          v8 = v15;
          if ( v15 >= 0 )
          {
            for ( i = 0; i < v19; ++i )
            {
              v18[0] = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
              if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a2 + 32LL))(a2, (unsigned int)i, v18) >= 0 )
                CAutoPlayHandlerChooser::AddHandler((CAutoPlayHandlerChooser *)a1, v13, v18[0], v6);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
            }
          }
        }
      }
    }
  }
  return (unsigned int)v8;
}
