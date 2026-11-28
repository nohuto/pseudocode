/*
 * XREFs of ?_InitSource@CAssocKindElement@@MAEJXZ @ 0x69A70DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __thiscall CAssocKindElement::_InitSource(unsigned __int16 **this)
{
  int v2; // ebx
  unsigned __int16 ***v3; // edi
  unsigned __int16 *v4; // ecx
  size_t v6; // [esp-4h] [ebp-220h]
  unsigned int v7; // [esp+0h] [ebp-21Ch]
  const unsigned __int16 *v8; // [esp+4h] [ebp-218h]
  unsigned __int16 **v9; // [esp+Ch] [ebp-210h] BYREF
  unsigned int v10[130]; // [esp+10h] [ebp-20Ch] BYREF

  LODWORD(v6) = 508;
  v10[0] = *(_DWORD *)L"Kind.";
  v9 = this;
  v10[1] = *(_DWORD *)L"nd.";
  v10[2] = *(_DWORD *)L".";
  memset(&v10[3], 0, v6);
  v2 = StringCchCatW(260, v10, this[6], v7, v8);
  if ( v2 >= 0 )
  {
    v3 = (unsigned __int16 ***)(v9 + 3);
    v4 = v9[3];
    if ( v4 )
    {
      v2 = (*(int (__thiscall **)(_DWORD, unsigned __int16 *, unsigned int *, unsigned __int16 ***))(*(_DWORD *)v4 + 40))(
             *(_DWORD *)(*(_DWORD *)v4 + 40),
             v4,
             v10,
             &v9);
      if ( v2 >= 0 )
      {
        (*((void (__thiscall **)(_DWORD, unsigned __int16 **))**v3 + 2))(*((_DWORD *)**v3 + 2), *v3);
        *v3 = v9;
      }
    }
    else
    {
      return QuerySourceCreateFromKey(v9[7], v10, 0, &_GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, v9 + 3);
    }
  }
  return v2;
}
