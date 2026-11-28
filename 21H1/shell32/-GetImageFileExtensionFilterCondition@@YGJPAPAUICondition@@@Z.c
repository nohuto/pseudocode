/*
 * XREFs of ?GetImageFileExtensionFilterCondition@@YGJPAPAUICondition@@@Z @ 0x69CFB116
 * Callers:
 *     ?GetFilteredShellItem@@YGJPAUIShellItem@@PAPAU1@@Z @ 0x69CFB05B (-GetFilteredShellItem@@YGJPAUIShellItem@@PAPAU1@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?SHCombineMultipleConditions@@YGJW4tagCONDITION_TYPE@@PAPAUICondition@@IABU_GUID@@PAPAX@Z @ 0x69A444E0 (-SHCombineMultipleConditions@@YGJW4tagCONDITION_TYPE@@PAPAUICondition@@IABU_GUID@@PAPAX@Z.c)
 */

HRESULT __thiscall GetImageFileExtensionFilterCondition(void **this)
{
  unsigned int v1; // edi
  HRESULT v2; // ebx
  unsigned int v3; // eax
  struct ICondition *v4; // ecx
  size_t v6; // [esp-4h] [ebp-9Ch]
  __int16 v7[4]; // [esp+10h] [ebp-88h] BYREF
  unsigned __int16 *v8; // [esp+18h] [ebp-80h]
  void **v9; // [esp+24h] [ebp-74h]
  LPVOID ppv; // [esp+28h] [ebp-70h] BYREF
  unsigned int v11; // [esp+2Ch] [ebp-6Ch]
  struct ICondition *v12[21]; // [esp+30h] [ebp-68h] BYREF
  unsigned __int16 v13[8]; // [esp+84h] [ebp-14h] BYREF

  v1 = 0;
  v9 = this;
  *this = 0;
  v2 = CoCreateInstance(
         &_GUID_e03e85b0_7be3_4000_ba98_6c13de9fa486,
         0,
         1u,
         &_GUID_a5efe073_b16f_474f_9f3e_9f8b497a3e08,
         &ppv);
  if ( v2 >= 0 )
  {
    LODWORD(v6) = 76;
    memset(v12, 0, v6);
    v11 = 0;
    v3 = 0;
    while ( v2 >= 0 )
    {
      v2 = StringCchPrintfW(0, v13, 8, L"%s%s", L"*", *(wchar_t **)((char *)off_6982CF78 + v3));
      if ( v2 >= 0 )
      {
        v7[0] = 31;
        v8 = v13;
        v2 = (*(int (__thiscall **)(_DWORD, LPVOID, const wchar_t *, int, _DWORD, __int16 *, _DWORD, _DWORD, _DWORD, _DWORD, char *))(*(_DWORD *)ppv + 20))(
               *(_DWORD *)(*(_DWORD *)ppv + 20),
               ppv,
               L"System.FileName",
               11,
               0,
               v7,
               0,
               0,
               0,
               0,
               (char *)v12 + v11);
      }
      v3 = v11 + 4;
      v11 = v3;
      if ( v3 >= 0x4C )
      {
        if ( v2 >= 0 )
          v2 = SHCombineMultipleConditions(CT_OR_CONDITION, v12, 0x13u, &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8, v9);
        goto LABEL_9;
      }
    }
    do
    {
LABEL_9:
      v4 = v12[v1];
      if ( v4 )
        ((void (__thiscall *)(ULONG (__stdcall *)(ICondition *), struct ICondition *))v4->lpVtbl->Release)(
          v4->lpVtbl->Release,
          v12[v1]);
      ++v1;
    }
    while ( v1 < 0x13 );
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v2;
}
