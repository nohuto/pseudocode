/*
 * XREFs of ??$SetStringVector@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PBQBGK@Z @ 0x1036BC4B
 * Callers:
 *     ?_EnsurePropertyStore@CQuickLinkInfoPriv@@AAEJXZ @ 0x1036D0D3 (-_EnsurePropertyStore@CQuickLinkInfoPriv@@AAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __thiscall CPropertyStoreHelperBase<IPropertyStore>::SetStringVector<_tagpropertykey>(
        _DWORD *this,
        char a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8)
{
  __int16 v9[4]; // [esp+8h] [ebp-28h] BYREF
  int v10; // [esp+10h] [ebp-20h]
  int v11; // [esp+14h] [ebp-1Ch]
  _BYTE v12[20]; // [esp+18h] [ebp-18h] BYREF

  v9[0] = 4127;
  v10 = a8;
  qmemcpy(v12, &a2, sizeof(v12));
  v11 = a7;
  return (*(int (__thiscall **)(_DWORD, _DWORD, _BYTE *, __int16 *))(*(_DWORD *)*this + 24))(
           *(_DWORD *)(*(_DWORD *)*this + 24),
           *this,
           v12,
           v9);
}
