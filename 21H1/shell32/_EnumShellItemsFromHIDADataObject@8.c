/*
 * XREFs of _EnumShellItemsFromHIDADataObject@8 @ 0x69A645C9
 * Callers:
 *     _EnumShellItemsFromUnknown@8 @ 0x69A646B5 (_EnumShellItemsFromUnknown@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_InitClipboardFormats@@YGXXZ @ 0x699608BB (-_InitClipboardFormats@@YGXXZ.c)
 *     ?SHGetItemArrayFromDataObjEx@@YGJPAUIDataObject@@GPAUtagSTGMEDIUM@@PAPAU_IDA@@@Z @ 0x69960933 (-SHGetItemArrayFromDataObjEx@@YGJPAUIDataObject@@GPAUtagSTGMEDIUM@@PAPAU_IDA@@@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YGXPBXPAUtagSTGMEDIUM@@@Z @ 0x699609C9 (-ReleaseStgMediumHGLOBAL@@YGXPBXPAUtagSTGMEDIUM@@@Z.c)
 *     ?IDA_ILClone@@YGPAU_ITEMIDLIST_ABSOLUTE@@PBU_IDA@@I@Z @ 0x699609EB (-IDA_ILClone@@YGPAU_ITEMIDLIST_ABSOLUTE@@PBU_IDA@@I@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall EnumShellItemsFromHIDADataObject(CIDLDataObj *a1, _DWORD *a2)
{
  unsigned int v2; // ebx
  int v4; // edi
  int v5; // ecx
  struct tagSTGMEDIUM *v7; // [esp+0h] [ebp-2Ch]
  struct _IDA **v8; // [esp+4h] [ebp-28h]
  unsigned __int16 v10[2]; // [esp+10h] [ebp-1Ch] BYREF
  LPVOID pv; // [esp+14h] [ebp-18h] BYREF
  LPVOID ppv; // [esp+18h] [ebp-14h] BYREF
  STGMEDIUM v13; // [esp+1Ch] [ebp-10h] BYREF

  v2 = 0;
  *a2 = 0;
  _InitClipboardFormats();
  v4 = SHGetItemArrayFromDataObjEx(a1, &v13, v10, v7, v8);
  if ( v4 >= 0 )
  {
    v4 = CoCreateInstance(&CLSID_DynamicStorage, 0, 1u, &_GUID_52bbc746_9f9c_44b4_8d7c_0aaab79bc7dc, &ppv);
    if ( v4 >= 0 )
    {
      do
      {
        if ( v2 >= **(_DWORD **)v10 )
          break;
        pv = IDA_ILClone(*(unsigned int **)v10, v2);
        if ( pv )
        {
          v4 = (*(int (__thiscall **)(_DWORD, LPVOID, int, LPVOID *, int))(*(_DWORD *)ppv + 12))(
                 *(_DWORD *)(*(_DWORD *)ppv + 12),
                 ppv,
                 1,
                 &pv,
                 1);
          CoTaskMemFree(pv);
        }
        else
        {
          v4 = -2147024882;
        }
        ++v2;
      }
      while ( v4 >= 0 );
      if ( v4 >= 0 )
        v4 = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD *))(*(_DWORD *)ppv + 20))(
               *(_DWORD *)(*(_DWORD *)ppv + 20),
               ppv,
               a2);
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    ReleaseStgMediumHGLOBAL(v5, &v13);
  }
  return v4;
}
