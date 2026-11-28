/*
 * XREFs of ?SHGetParsingNameFromPropertyStore@@YGJPBGPAUINamedPropertyStore@@PAPAG@Z @ 0x69B42C46
 * Callers:
 *     ?_CreateScopeItemForLocation@@YGJPAUIShellItem@@PAUILocationDescription@@PAPAU1@@Z @ 0x69B4328B (-_CreateScopeItemForLocation@@YGJPAUIShellItem@@PAUILocationDescription@@PAPAU1@@Z.c)
 *     ?_GetInFolderParsingName@CDelegateFolderBaseNoUI@@MAEJPBU_ITEMID_CHILD@@PAPAG@Z @ 0x69CBB030 (-_GetInFolderParsingName@CDelegateFolderBaseNoUI@@MAEJPBU_ITEMID_CHILD@@PAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?StringCchPrintfExW@@YAJPAGIPAPAGPAIKPBGZZ @ 0x69A21AAA (-StringCchPrintfExW@@YAJPAGIPAPAGPAIKPBGZZ.c)
 *     ?PropVariantGetStringElemCast@@YGJABUtagPROPVARIANT@@KPAPBG@Z @ 0x69B42B20 (-PropVariantGetStringElemCast@@YGJABUtagPROPVARIANT@@KPAPBG@Z.c)
 *     ?_EscapeField@@YGJPBGPAPAG@Z @ 0x69B433DE (-_EscapeField@@YGJPBGPAPAG@Z.c)
 *     ?Append@ShStrW@@QAEJPBGK@Z @ 0x69CB2E2F (-Append@ShStrW@@QAEJPBGK@Z.c)
 *     ?Printf@ShStrW@@QAAJPBGZZ @ 0x69CB2EA3 (-Printf@ShStrW@@QAAJPBGZZ.c)
 *     ?Reset@ShStrW@@QAEXXZ @ 0x69CB2EE4 (-Reset@ShStrW@@QAEXXZ.c)
 */

HRESULT __userpurge SHGetParsingNameFromPropertyStore@<eax>(
        int a1@<edx>,
        const unsigned __int16 *a2@<ecx>,
        LPWSTR *a3,
        struct INamedPropertyStore *a4,
        unsigned __int16 **a5)
{
  HRESULT v6; // esi
  int v7; // ebx
  HRESULT StringElemCast; // eax
  const unsigned __int16 *v10; // [esp+0h] [ebp-17Ch]
  const unsigned __int16 **v11; // [esp+4h] [ebp-178h]
  void *pv; // [esp+18h] [ebp-164h]
  struct tagPROPVARIANT v14; // [esp+1Ch] [ebp-160h] BYREF
  unsigned __int16 *v15; // [esp+ACh] [ebp-D0h]
  int v16; // [esp+B0h] [ebp-CCh]
  _WORD v17[66]; // [esp+B8h] [ebp-C4h] BYREF
  LPCWSTR psz; // [esp+13Ch] [ebp-40h]
  int v19; // [esp+140h] [ebp-3Ch]
  PROPVARIANT propvar; // [esp+148h] [ebp-34h] BYREF
  unsigned int v21; // [esp+158h] [ebp-24h] BYREF
  _DWORD v22[7]; // [esp+15Ch] [ebp-20h] BYREF
  int v23; // [esp+178h] [ebp-4h]

  v6 = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)a1 + 20))(
         *(_DWORD *)(*(_DWORD *)a1 + 20),
         a1,
         &v21);
  if ( v6 >= 0 )
  {
    v19 = 65;
    v17[0] = 0;
    psz = v17;
    v23 = 0;
    if ( a2 )
      ShStrW::Append((ShStrW *)v17, a2, 0xFFFFFFFF);
    v7 = 0;
    if ( v21 )
    {
      while ( v6 >= 0 )
      {
        v6 = (*(int (__thiscall **)(_DWORD, int, int, ULONG *))(*(_DWORD *)a1 + 24))(
               *(_DWORD *)(*(_DWORD *)a1 + 24),
               a1,
               v7,
               &v14.decVal.Hi32);
        if ( v6 >= 0 )
        {
          v6 = (*(int (__thiscall **)(_DWORD, int, ULONG, PROPVARIANT *))(*(_DWORD *)a1 + 12))(
                 *(_DWORD *)(*(_DWORD *)a1 + 12),
                 a1,
                 v14.decVal.Hi32,
                 &propvar);
          if ( v6 >= 0 )
          {
            memset(v22, 0, 12);
            v14.lVal = 0;
            if ( propvar.vt == 31 || propvar.vt == 8 )
            {
              StringElemCast = PropVariantGetStringElemCast(&propvar.vt, &v14, (unsigned int)v10, v11);
            }
            else
            {
              StringCchPrintfExW((unsigned __int16 *)v22, 6u, 0, 0, 0x800u, (WCHAR *)L":%04x", propvar.vt);
              StringElemCast = PropVariantToStringAlloc(&propvar, &v14.bstrVal);
              *(_DWORD *)&v14.vt = v14.lVal;
            }
            v6 = StringElemCast;
            if ( StringElemCast >= 0 )
            {
              v6 = _EscapeField(v10, (unsigned __int16 **)v11);
              if ( v6 >= 0 )
              {
                v16 = 65;
                WORD2(v14.decVal.Lo64) = 0;
                v15 = (unsigned __int16 *)&v14.decVal.Lo64 + 2;
                LOBYTE(v23) = 1;
                v6 = ShStrW::Printf((ShStrW *)((char *)&v14.decVal.Lo64 + 4), L"%s%s=%s&", v14.decVal.Hi32, v22);
                if ( v6 >= 0 )
                  v6 = ShStrW::Append((ShStrW *)v17, v15, 0xFFFFFFFF);
                CoTaskMemFree(pv);
                LOBYTE(v23) = 2;
                ShStrW::Reset((ShStrW *)((char *)&v14.decVal.Lo64 + 4));
                LOBYTE(v23) = 0;
              }
              CoTaskMemFree(v14.puuid);
            }
            PropVariantClear(&propvar);
          }
          SysFreeString((BSTR)v14.decVal.Hi32);
        }
        if ( ++v7 >= v21 )
          goto LABEL_21;
      }
    }
    else
    {
LABEL_21:
      if ( v6 >= 0 )
        v6 = SHStrDupW(psz, a3);
    }
    v23 = 3;
    ShStrW::Reset((ShStrW *)v17);
    v23 = -1;
  }
  return v6;
}
