/*
 * XREFs of ?_AddDescriptionToDataObject@CExeDropTarget@@AEAAXK@Z @ 0x180005BDC
 * Callers:
 *     ?DragEnter@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180005B00 (-DragEnter@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragOver@CExeDropTarget@@UEAAJKU_POINTL@@PEAK@Z @ 0x18037D690 (-DragOver@CExeDropTarget@@UEAAJKU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x180005DC0 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x180042118 (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CExeDropTarget::_AddDescriptionToDataObject(CExeDropTarget *this, int a2)
{
  int v3; // ebx
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  void *v5; // [rsp+38h] [rbp-C8h] BYREF
  int v6; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[260]; // [rsp+44h] [rbp-BCh] BYREF
  unsigned __int16 v8[266]; // [rsp+24Ch] [rbp+14Ch] BYREF

  if ( a2 )
  {
    v6 = 1;
    memset_0(Buffer, 0, 0x410uLL);
    LoadStringW(g_hinst, 0xC2D3u, Buffer, 260);
    if ( (int)AssocElemCreateForClass(
                &CLSID_AssocApplicationElement,
                (const unsigned __int16 *)this + 22,
                &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                &v5) < 0 )
      goto LABEL_8;
    v3 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, LPVOID *))(*(_QWORD *)v5 + 24LL))(v5, 35061768LL, 0LL, &pv);
    if ( v3 >= 0 )
    {
      v3 = StringCchCopyW(v8, 0x104uLL, (const unsigned __int16 *)pv);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
    if ( v3 < 0 )
    {
LABEL_8:
      LoadStringW(g_hinst, 0xC2D6u, Buffer, 260);
      v8[0] = 0;
    }
    DataObj_SetBlob(*((struct IDataObject **)this + 71), (unsigned __int16)g_cfDropDescription, &v6, 0x414u);
  }
}
