/*
 * XREFs of ?GetCachedCallbackForItem@CAppInstanceView@@UAGJPBU_ITEMID_CHILD@@PAPAXPAPAUIStreamedFileDataRequestedCallback@@@Z @ 0x1030B240
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?DisplayNameOfAsString@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@KPAPAG@Z @ 0x10303B81 (-DisplayNameOfAsString@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@KPAPAG@Z.c)
 *     ?_EnsureCallbackHashTable@CAppInstanceView@@AAEJXZ @ 0x10310827 (-_EnsureCallbackHashTable@CAppInstanceView@@AAEJXZ.c)
 *     ?_GetValue@CByteHashTable@@ABEJPBEIPAPAEPAHPAEH@Z @ 0x10310FE5 (-_GetValue@CByteHashTable@@ABEJPBEIPAPAEPAHPAEH@Z.c)
 *     ?_SizeOfString@@YGIPBG@Z @ 0x10311E1C (-_SizeOfString@@YGIPBG@Z.c)
 *     ?_GetPlmSentinel@@YGJPBG0W4GET_PACKAGE_SENTINEL_DISPOSITION@@PAPAX@Z @ 0x103D9765 (-_GetPlmSentinel@@YGJPBG0W4GET_PACKAGE_SENTINEL_DISPOSITION@@PAPAX@Z.c)
 *     ?GetPsmKeyFromProcessId@CallerIdentity@@YGJKPAPAG@Z @ 0x103E4DE7 (-GetPsmKeyFromProcessId@CallerIdentity@@YGJKPAPAG@Z.c)
 */

HRESULT __stdcall CAppInstanceView::GetCachedCallbackForItem(
        IShellFolder **this,
        const ITEMIDLIST *a2,
        void **a3,
        struct IStreamedFileDataRequestedCallback **a4)
{
  HRESULT Value; // esi
  unsigned int v5; // eax
  int v6; // ecx
  void *v7; // eax
  void *v8; // ecx
  void *v9; // ecx
  unsigned int v11; // [esp+0h] [ebp-2Ch]
  const unsigned __int16 *v12; // [esp+0h] [ebp-2Ch]
  CallerIdentity *v13; // [esp+0h] [ebp-2Ch]
  unsigned __int16 **v14; // [esp+4h] [ebp-28h]
  unsigned int v15; // [esp+4h] [ebp-28h]
  unsigned __int16 **v16; // [esp+8h] [ebp-24h]
  unsigned __int8 *v17; // [esp+10h] [ebp-1Ch] BYREF
  HLOCAL hMem; // [esp+14h] [ebp-18h]
  LPVOID pv; // [esp+18h] [ebp-14h] BYREF
  void *v20; // [esp+1Ch] [ebp-10h] BYREF
  int v21; // [esp+28h] [ebp-4h]

  *a3 = 0;
  *a4 = 0;
  Value = CAppInstanceView::_EnsureCallbackHashTable((CAppInstanceView *)(this - 16));
  if ( Value >= 0 )
  {
    pv = 0;
    v21 = 0;
    CoTaskMemFree(0);
    Value = DisplayNameOfAsString(a2, this[20], (struct IShellFolder *)0x8001, (LPWSTR *)&pv, v11, v14);
    if ( Value >= 0 )
    {
      v5 = _SizeOfString(v12);
      Value = CByteHashTable::_GetValue(
                (CByteHashTable *)(this + 36),
                (const unsigned __int8 *)pv,
                v5,
                &v17,
                (int *)&v17,
                (unsigned __int8 *)&v17,
                4);
      if ( Value >= 0 )
      {
        hMem = 0;
        LOBYTE(v21) = 1;
        LocalFree(0);
        Value = CallerIdentity::GetPsmKeyFromProcessId(v13, v15, v16);
        if ( Value >= 0 )
        {
          v20 = 0;
          LOBYTE(v21) = 2;
          Value = _GetPlmSentinel(v6, &v20);
          if ( Value < 0
            || (Value = (**(int (__thiscall ***)(_DWORD, unsigned __int8 *, GUID *, struct IStreamedFileDataRequestedCallback **))v17)(
                          **(_DWORD **)v17,
                          v17,
                          &_GUID_fd1cd0ec_09b7_43e3_845d_69f6b4b02922,
                          a4),
                Value < 0) )
          {
            v8 = v20;
          }
          else
          {
            v7 = v20;
            v8 = 0;
            v20 = 0;
            *a3 = v7;
          }
          LOBYTE(v21) = 3;
          v20 = 0;
          if ( !CAutoHandle_Policy<void *>::IsEmpty(v8) )
            CloseHandle(v9);
          LOBYTE(v21) = 1;
        }
        LOBYTE(v21) = 4;
        LocalFree(hMem);
        LOBYTE(v21) = 0;
      }
    }
    v21 = -1;
    CoTaskMemFree(pv);
  }
  return Value;
}
