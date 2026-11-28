/*
 * XREFs of ?TaskCondEval_COMCondition@@YGJPAUINamedPropertyStore@@PAH@Z @ 0x698A8730
 * Callers:
 *     <none>
 * Callees:
 *     _INamedPropertyStore_GetString@12 @ 0x698A8BE9 (_INamedPropertyStore_GetString@12.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DllGetClassObject@12 @ 0x699382A0 (_DllGetClassObject@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __stdcall TaskCondEval_COMCondition(struct INamedPropertyStore *a1, int *a2)
{
  HRESULT String; // edi
  LPVOID pv; // [esp+14h] [ebp-2Ch] BYREF
  IID rclsid; // [esp+18h] [ebp-28h] BYREF
  LPVOID ppv; // [esp+28h] [ebp-18h] BYREF
  void *v7; // [esp+2Ch] [ebp-14h] BYREF
  int v8; // [esp+3Ch] [ebp-4h]

  *a2 = 0;
  String = INamedPropertyStore_GetString(a1, (unsigned int)L"CLSID", (PWSTR *)&pv);
  if ( String >= 0 )
  {
    String = -2147467259;
    if ( GUIDFromStringW(pv, &rclsid) )
    {
      ppv = 0;
      v8 = 0;
      String = DllGetClassObject(&rclsid, &_GUID_00000001_0000_0000_c000_000000000046, &ppv);
      if ( String >= 0 )
      {
        v7 = 0;
        LOBYTE(v8) = 1;
        String = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, GUID *, void **))(*(_DWORD *)ppv + 12))(
                   *(_DWORD *)(*(_DWORD *)ppv + 12),
                   ppv,
                   0,
                   &_GUID_f5907272_8c27_426e_bed9_c84b4e34afc5,
                   &v7);
        if ( String >= 0 )
          String = (*(int (__thiscall **)(_DWORD, void *, struct INamedPropertyStore *, int *))(*(_DWORD *)v7 + 12))(
                     *(_DWORD *)(*(_DWORD *)v7 + 12),
                     v7,
                     a1,
                     a2);
        LOBYTE(v8) = 2;
        if ( v7 )
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
      }
      v8 = 3;
      if ( ppv )
        (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      v8 = -1;
    }
    CoTaskMemFree(pv);
  }
  return String;
}
