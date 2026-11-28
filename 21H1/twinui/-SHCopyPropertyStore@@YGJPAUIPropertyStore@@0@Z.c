/*
 * XREFs of ?SHCopyPropertyStore@@YGJPAUIPropertyStore@@0@Z @ 0x10304E64
 * Callers:
 *     ?_ParseAsContact@CAppInstanceFolder@@AAEJPBGPAUIBindCtx@@PAPAU_ITEMID_CHILD@@@Z @ 0x10305ADE (-_ParseAsContact@CAppInstanceFolder@@AAEJPBGPAUIBindCtx@@PAPAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __fastcall SHCopyPropertyStore(int a1, int *a2)
{
  int v2; // edi
  int v3; // eax
  int v5; // esi
  PROPVARIANT pvar; // [esp+10h] [ebp-30h] BYREF
  int v8; // [esp+20h] [ebp-20h]
  int v9; // [esp+24h] [ebp-1Ch]
  _BYTE v10[20]; // [esp+28h] [ebp-18h] BYREF

  v2 = 0;
  v8 = a1;
  v3 = 0;
  v9 = 0;
  do
  {
    if ( (*(int (__thiscall **)(_DWORD, int *, int, _BYTE *))(*a2 + 16))(*(_DWORD *)(*a2 + 16), a2, v3, v10) )
      break;
    v5 = *a2;
    ++v9;
    v2 = (*(int (__thiscall **)(_DWORD, int *, _BYTE *, PROPVARIANT *))(v5 + 20))(*(_DWORD *)(v5 + 20), a2, v10, &pvar);
    if ( v2 < 0 )
      break;
    v2 = (*(int (__thiscall **)(_DWORD, int, _BYTE *, PROPVARIANT *))(*(_DWORD *)v8 + 24))(
           *(_DWORD *)(*(_DWORD *)v8 + 24),
           v8,
           v10,
           &pvar);
    PropVariantClear(&pvar);
    v3 = v9;
  }
  while ( v2 >= 0 );
  return v2;
}
