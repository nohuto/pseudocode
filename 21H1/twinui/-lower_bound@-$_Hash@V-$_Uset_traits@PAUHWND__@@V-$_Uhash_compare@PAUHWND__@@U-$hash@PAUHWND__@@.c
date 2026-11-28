/*
 * XREFs of ?lower_bound@?$_Hash@V?$_Uset_traits@PAUHWND__@@V?$_Uhash_compare@PAUHWND__@@U?$hash@PAUHWND__@@@std@@U?$equal_to@PAUHWND__@@@3@@std@@V?$allocator@PAUHWND__@@@3@$0A@@std@@@std@@QAE?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PAUHWND__@@@std@@@std@@@2@ABQAUHWND__@@@Z @ 0x100D5A49
 * Callers:
 *     _lambda_55da0389a099c54ae9e23ebc022b50b2_::operator() @ 0x100D2F37 (_lambda_55da0389a099c54ae9e23ebc022b50b2_--operator().c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::lower_bound(
        _DWORD *this,
        _DWORD *a2,
        _DWORD *a3)
{
  unsigned int v3; // edx
  int v5; // edi
  unsigned int v6; // ecx
  int v7; // edi
  _DWORD *v8; // edx
  _DWORD *v9; // eax
  int v10; // ecx
  _DWORD *v11; // ecx
  _DWORD *result; // eax
  int i; // [esp+Ch] [ebp-4h]

  v3 = 0;
  v5 = -2128831035;
  do
    v5 = 16777619 * (v5 ^ *((unsigned __int8 *)a3 + v3++));
  while ( v3 < 4 );
  v6 = v5 & this[5];
  if ( this[6] <= v6 )
    v6 += -1 - (this[5] >> 1);
  v7 = this[2];
  v8 = (_DWORD *)*this;
  v9 = *(_DWORD **)(v7 + 8 * v6);
  v10 = 2 * v6;
  for ( i = v10; ; v10 = i )
  {
    if ( *(_DWORD **)(v7 + 4 * v10) == v8 )
      v11 = (_DWORD *)*this;
    else
      v11 = **(_DWORD ***)(v7 + 4 * v10 + 4);
    if ( v9 == v11 )
    {
      result = a2;
      *a2 = v8;
      return result;
    }
    if ( v9[2] == *a3 )
      break;
    v9 = (_DWORD *)*v9;
  }
  *a2 = v9;
  return a2;
}
