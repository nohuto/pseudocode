/*
 * XREFs of sub_1803E63B0 @ 0x1803E63B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803E63B0(__int64 a1, IPropertyBag *a2)
{
  HRESULT v4; // eax
  BOOL v5; // edx
  HRESULT v6; // eax
  BOOL v7; // edx
  HRESULT v8; // eax
  BOOL v9; // ecx
  BOOL value; // [rsp+20h] [rbp-28h] BYREF
  BOOL v12; // [rsp+24h] [rbp-24h] BYREF
  BOOL v13; // [rsp+28h] [rbp-20h] BYREF

  v4 = PSPropertyBag_ReadBOOL(a2, L"ShowAll", &value);
  v5 = value;
  if ( v4 < 0 )
    v5 = 0;
  value = v5;
  if ( v5 )
    *(_DWORD *)(a1 + 24) |= 1u;
  v6 = PSPropertyBag_ReadBOOL(a2, L"NoChildDropTarget", &v12);
  v7 = v12;
  if ( v6 < 0 )
    v7 = 0;
  v12 = v7;
  if ( v7 )
    *(_DWORD *)(a1 + 24) |= 2u;
  v8 = PSPropertyBag_ReadBOOL(a2, L"CustomContextMenu", &v13);
  v9 = v13;
  if ( v8 < 0 )
    v9 = 0;
  if ( v9 )
    *(_DWORD *)(a1 + 24) |= 4u;
  return 0LL;
}
