/*
 * XREFs of ?_AddDescriptionToDataObject@CExeDropTarget@@AAEXK@Z @ 0x69B5FC96
 * Callers:
 *     ?DragEnter@CExeDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69B5F8D0 (-DragEnter@CExeDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?DragOver@CExeDropTarget@@UAGJKU_POINTL@@PAK@Z @ 0x69B5F9D0 (-DragOver@CExeDropTarget@@UAGJKU_POINTL@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DataObj_SetBlob@@YGJPAUIDataObject@@IPBXI@Z @ 0x698B2EC6 (-DataObj_SetBlob@@YGJPAUIDataObject@@IPBXI@Z.c)
 *     ?AssocElemCreateForClass@@YGJABU_GUID@@PBG0PAPAX@Z @ 0x69927B59 (-AssocElemCreateForClass@@YGJABU_GUID@@PBG0PAPAX@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

void __userpurge CExeDropTarget::_AddDescriptionToDataObject(
        CExeDropTarget *this@<ecx>,
        int a2@<edi>,
        unsigned int a3@<esi>,
        unsigned int a4)
{
  int v5; // edi
  size_t v6; // [esp-4h] [ebp-428h]
  const struct _GUID *v7; // [esp+0h] [ebp-424h]
  const unsigned __int16 *v8; // [esp+0h] [ebp-424h]
  void *v9; // [esp+4h] [ebp-420h] BYREF
  LPVOID pv; // [esp+8h] [ebp-41Ch] BYREF
  struct IDataObject v11; // [esp+Ch] [ebp-418h] BYREF
  WCHAR Buffer[260]; // [esp+10h] [ebp-414h] BYREF
  char v13[520]; // [esp+218h] [ebp-20Ch] BYREF

  if ( a4 )
  {
    LODWORD(v6) = 1040;
    v11.__vftable = (IDataObject_vtbl *)1;
    memset(Buffer, 0, v6);
    LoadStringW(g_hinst, 0xC2D3u, Buffer, 260);
    if ( AssocElemCreateForClass(
           (const unsigned __int16 *)this + 14,
           (int)&CLSID_AssocApplicationElement,
           &_GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
           (const unsigned __int16 *)&v9,
           v7,
           (void **)v9) < 0 )
      goto LABEL_6;
    v5 = (*(int (__thiscall **)(_DWORD, void *, int, _DWORD, LPVOID *, int))(*(_DWORD *)v9 + 12))(
           *(_DWORD *)(*(_DWORD *)v9 + 12),
           v9,
           35061768,
           0,
           &pv,
           a2);
    if ( v5 >= 0 )
    {
      v5 = StringCchCopyW(260, v13, (unsigned __int16 *)pv, a3, v8);
      CoTaskMemFree(pv);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
    if ( v5 < 0 )
    {
LABEL_6:
      LoadStringW(g_hinst, 0xC2D6u, Buffer, 260);
      *(_WORD *)v13 = 0;
    }
    DataObj_SetBlob(&v11, 0x414u, v8, (unsigned int)v9);
  }
}
