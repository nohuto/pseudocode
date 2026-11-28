/*
 * XREFs of ?GetFilteredShellItem@@YGJPAUIShellItem@@PAPAU1@@Z @ 0x69CFB05B
 * Callers:
 *     ?s_LoadPIDLFromPath@CFileSource@@CGJPAUICachedPrivateProfile@@PBG1_NPAPAU_ITEMIDLIST_ABSOLUTE@@PA_N@Z @ 0x69CFA9D9 (-s_LoadPIDLFromPath@CFileSource@@CGJPAUICachedPrivateProfile@@PBG1_NPAPAU_ITEMIDLIST_ABSOLUTE@@P.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetImageFileExtensionFilterCondition@@YGJPAPAUICondition@@@Z @ 0x69CFB116 (-GetImageFileExtensionFilterCondition@@YGJPAPAUICondition@@@Z.c)
 */

HRESULT __fastcall GetFilteredShellItem(int a1, _DWORD *a2)
{
  HRESULT ImageFileExtensionFilterCondition; // edi
  struct ICondition **v5; // [esp+0h] [ebp-20h]
  void *v8; // [esp+14h] [ebp-Ch]
  LPVOID pv; // [esp+18h] [ebp-8h] BYREF
  LPVOID ppv; // [esp+1Ch] [ebp-4h] BYREF

  *a2 = 0;
  ppv = 0;
  ImageFileExtensionFilterCondition = CoCreateInstance(
                                        &_GUID_36a479ef_8b67_4d01_8dda_753cfcb2dd96,
                                        0,
                                        0x15u,
                                        &_GUID_a4cbb5d1_b912_4bf6_a96b_b02855169492,
                                        &ppv);
  if ( ImageFileExtensionFilterCondition >= 0 )
  {
    ImageFileExtensionFilterCondition = GetImageFileExtensionFilterCondition(v5);
    if ( ImageFileExtensionFilterCondition >= 0 )
    {
      ImageFileExtensionFilterCondition = (*(int (__thiscall **)(_DWORD, int, _DWORD, LPVOID *))(*(_DWORD *)a1 + 20))(
                                            *(_DWORD *)(*(_DWORD *)a1 + 20),
                                            a1,
                                            0,
                                            &pv);
      if ( ImageFileExtensionFilterCondition >= 0 )
      {
        ImageFileExtensionFilterCondition = (*(int (__thiscall **)(_DWORD, LPVOID, int, LPVOID))(*(_DWORD *)ppv + 12))(
                                              *(_DWORD *)(*(_DWORD *)ppv + 12),
                                              ppv,
                                              a1,
                                              pv);
        CoTaskMemFree(pv);
      }
      (*(void (__thiscall **)(_DWORD))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8));
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return ImageFileExtensionFilterCondition;
}
