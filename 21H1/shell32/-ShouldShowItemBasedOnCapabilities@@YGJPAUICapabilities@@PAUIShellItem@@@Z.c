/*
 * XREFs of ?ShouldShowItemBasedOnCapabilities@@YGJPAUICapabilities@@PAUIShellItem@@@Z @ 0x69B4AEBD
 * Callers:
 *     ?GetScopeAndSubQueries@CPublishedItemsFolder@@UAGJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PAPAUIScope@@PAPAUIShellItemArray@@@Z @ 0x69B49B40 (-GetScopeAndSubQueries@CPublishedItemsFolder@@UAGJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PAPAUI.c)
 *     ?ShouldShowBasedOnCapabilities@@YGJPAUICapabilities@@PAUIPublishedItemDescription@@@Z @ 0x69B4AE52 (-ShouldShowBasedOnCapabilities@@YGJPAUICapabilities@@PAUIPublishedItemDescription@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall ShouldShowItemBasedOnCapabilities(int a1, int a2)
{
  signed int v2; // edi
  int v3; // ebx
  unsigned int v4; // esi
  void *v5; // ebx
  signed int LastError; // eax
  bool v7; // sf
  SIZE_T v9; // [esp-4h] [ebp-34h]
  const struct _GUID *v10; // [esp+4h] [ebp-2Ch]
  int v12; // [esp+10h] [ebp-20h]
  DWORD cbSid; // [esp+14h] [ebp-1Ch] BYREF
  void *v14; // [esp+18h] [ebp-18h] BYREF
  unsigned int v15[4]; // [esp+1Ch] [ebp-14h] BYREF

  v2 = 0;
  if ( a1 )
  {
    if ( (*(int (__thiscall **)(_DWORD, int, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)a2 + 12))(
           *(_DWORD *)(*(_DWORD *)a2 + 12),
           a2,
           0,
           &BHID_SFObject,
           &_GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
           &v14) >= 0 )
    {
      v2 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v14 + 28))(
             *(_DWORD *)(*(_DWORD *)v14 + 28),
             v14,
             v15);
      if ( v2 >= 0 )
      {
        v3 = 0;
        v4 = 0;
        v12 = 0;
        while ( !IsEqualGUID((const struct _GUID *)HIDWORD(v9), v10) )
        {
          ++v3;
          v4 += 12;
          v12 = v3;
          if ( v4 >= 0x30 )
            goto LABEL_18;
        }
        LODWORD(v9) = 68;
        cbSid = 68;
        v5 = CoTaskMemAlloc(v9);
        if ( v5 )
        {
          if ( CreateWellKnownSid((WELL_KNOWN_SID_TYPE)dword_69D4115C[3 * v12], 0, v5, &cbSid) )
          {
            v2 = (*(int (__thiscall **)(_DWORD, int, void *))(*(_DWORD *)a1 + 12))(
                   *(_DWORD *)(*(_DWORD *)a1 + 12),
                   a1,
                   v5);
          }
          else
          {
            LastError = GetLastError();
            v2 = LastError;
            v7 = LastError < 0;
            if ( LastError > 0 )
            {
              v2 = (unsigned __int16)LastError | 0x80070000;
              v7 = 1;
            }
            if ( !v7 )
              v2 = -2147467259;
          }
          CoTaskMemFree(v5);
        }
        else
        {
          v2 = -2147024882;
        }
      }
LABEL_18:
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
    }
    else
    {
      return 1;
    }
  }
  return v2;
}
