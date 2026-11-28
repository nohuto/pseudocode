/*
 * XREFs of ?_GetOneRecycleItem@@YGJPAUIRecycle@@PAPAUIShellItem@@@Z @ 0x69AD4C33
 * Callers:
 *     _BBPurgeAll@12 @ 0x69AD4CF2 (_BBPurgeAll@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     _SHCreateItemFromParsingName@16 @ 0x69913770 (_SHCreateItemFromParsingName@16.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x6991C544 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?UnInitDeletedItem@@YGXPAUtagDELETEDITEM@@@Z @ 0x69A608EA (-UnInitDeletedItem@@YGXPAUtagDELETEDITEM@@@Z.c)
 */

HRESULT __fastcall _GetOneRecycleItem(int a1, void **a2)
{
  int (__thiscall *v4)(_DWORD, int, int, void **); // esi
  HRESULT v5; // edi
  int v6; // eax
  PCWSTR *v7; // esi
  SIZE_T v9; // [esp-8h] [ebp-34h]
  unsigned int v10; // [esp+0h] [ebp-2Ch]
  void **v11; // [esp+4h] [ebp-28h]
  int v12; // [esp+10h] [ebp-1Ch] BYREF
  LPVOID pv; // [esp+14h] [ebp-18h] BYREF
  void *v14[4]; // [esp+18h] [ebp-14h] BYREF
  int v15; // [esp+28h] [ebp-4h]

  *a2 = 0;
  v14[0] = 0;
  v15 = 0;
  v4 = *(int (__thiscall **)(_DWORD, int, int, void **))(*(_DWORD *)a1 + 60);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v14);
  v5 = v4(v4, a1, 64, v14);
  if ( v5 >= 0 )
  {
    pv = 0;
    LOBYTE(v15) = 1;
    HIDWORD(v9) = &pv;
    LODWORD(v9) = 24;
    v6 = CTCoAllocPolicy::Alloc((IMalloc *)1, (int)v4, v9, v10, v11);
    v7 = (PCWSTR *)pv;
    v5 = v6;
    if ( v6 >= 0 )
    {
      v12 = 0;
      if ( (*(int (__thiscall **)(_DWORD, void *, int, LPVOID, int *))(*(_DWORD *)v14[0] + 12))(
             *(_DWORD *)(*(_DWORD *)v14[0] + 12),
             v14[0],
             1,
             pv,
             &v12)
        || v12 != 1 )
      {
        v5 = -2147467259;
      }
      else
      {
        v5 = SHCreateItemFromParsingName(v7[5], 0, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a2);
        UnInitDeletedItem((LPVOID *)v7);
      }
    }
    LOBYTE(v15) = 2;
    CoTaskMemFree(v7);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v14);
  return v5;
}
