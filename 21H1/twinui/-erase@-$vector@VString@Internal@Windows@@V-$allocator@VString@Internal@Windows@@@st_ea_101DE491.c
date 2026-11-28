/*
 * XREFs of ?erase@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@2@@Z @ 0x101DE491
 * Callers:
 *     ?RemoveKnownProcessesFromProcessList@BroadcastDVRComponent@@AAEXABV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@AAV23@@Z @ 0x101DCB47 (-RemoveKnownProcessesFromProcessList@BroadcastDVRComponent@@AAEXABV-$vector@VString@Internal@Win.c)
 * Callees:
 *     <none>
 */

HSTRING **__thiscall std::vector<Windows::Internal::String>::erase(_DWORD *this, HSTRING **a2, HSTRING *a3)
{
  HSTRING *v3; // esi
  HSTRING *v4; // ebx
  HSTRING *v5; // edi
  _DWORD *v6; // edi
  HSTRING *v7; // esi
  HSTRING **result; // eax

  v3 = a3;
  v4 = (HSTRING *)this[1];
  v5 = a3 + 1;
  if ( a3 + 1 == v4 )
  {
    v6 = this;
  }
  else
  {
    do
    {
      if ( *v3 )
      {
        WindowsDeleteString(*v3);
        *v3 = 0;
      }
      *v3++ = *v5;
      *v5++ = 0;
    }
    while ( v5 != v4 );
    v6 = this;
    v4 = (HSTRING *)this[1];
  }
  v7 = v4 - 1;
  do
  {
    if ( *v7 )
      WindowsDeleteString(*v7);
    ++v7;
  }
  while ( v7 != v4 );
  v6[1] -= 4;
  result = a2;
  *a2 = a3;
  return result;
}
