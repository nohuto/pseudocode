/*
 * XREFs of ?_AddDescriptionToDataObject@CBitBucketDropTarget@@AAEXXZ @ 0x69AF416F
 * Callers:
 *     ?DragEnter@CBitBucketDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69AF2BA0 (-DragEnter@CBitBucketDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?DragOver@CBitBucketDropTarget@@UAGJKU_POINTL@@PAK@Z @ 0x69AF2C10 (-DragOver@CBitBucketDropTarget@@UAGJKU_POINTL@@PAK@Z.c)
 * Callees:
 *     ?DataObj_SetBlob@@YGJPAUIDataObject@@IPBXI@Z @ 0x698B2EC6 (-DataObj_SetBlob@@YGJPAUIDataObject@@IPBXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

void __thiscall CBitBucketDropTarget::_AddDescriptionToDataObject(CBitBucketDropTarget *this)
{
  size_t v1; // [esp-4h] [ebp-420h]
  const void *v2; // [esp+0h] [ebp-41Ch]
  struct IDataObject v3; // [esp+4h] [ebp-418h] BYREF
  WCHAR Buffer[260]; // [esp+8h] [ebp-414h] BYREF
  WCHAR v5[260]; // [esp+210h] [ebp-20Ch] BYREF

  if ( *((_DWORD *)this + 8) && *((_DWORD *)this + 7) )
  {
    LODWORD(v1) = 1040;
    memset(Buffer, 0, v1);
    if ( GetKeyState(16) < 0 )
    {
      v3.__vftable = (IDataObject_vtbl *)7;
      LoadStringW(g_hinst, 0x1033u, Buffer, 260);
    }
    else
    {
      v3.__vftable = (IDataObject_vtbl *)2;
      LoadStringW(g_hinst, 0xC2D1u, Buffer, 260);
      LoadStringW(g_hinst, 0x2304u, v5, 260);
    }
    DataObj_SetBlob(&v3, 0x414u, v2, (unsigned int)v3.__vftable);
  }
}
