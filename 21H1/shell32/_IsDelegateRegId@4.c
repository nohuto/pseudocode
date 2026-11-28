/*
 * XREFs of _IsDelegateRegId@4 @ 0x69A0ED60
 * Callers:
 *     ?_NavigateTo@CProperTreeHost@@AAEJPAUIShellItem@@@Z @ 0x69BF6A35 (-_NavigateTo@CProperTreeHost@@AAEJPAUIShellItem@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

BOOL __usercall IsDelegateRegId@<eax>(unsigned __int16 *a1@<ecx>, int a2@<edi>)
{
  int v2; // ebx
  unsigned int v3; // eax
  int v4; // esi
  _DWORD *v5; // esi
  size_t v7; // [esp-Ch] [ebp-24h]
  _DWORD Buf1[4]; // [esp+4h] [ebp-14h] BYREF

  v2 = 0;
  if ( a1 )
  {
    v3 = *a1;
    if ( v3 > 7 )
    {
      v4 = a1[2];
      if ( v3 >= v4 + 38 )
      {
        HIDWORD(v7) = a2;
        v5 = (_DWORD *)((char *)a1 + v4 + 6);
        LODWORD(v7) = 16;
        Buf1[0] = *v5++;
        Buf1[1] = *v5++;
        Buf1[2] = *v5;
        Buf1[3] = v5[1];
        return memcmp(Buf1, dword_69875AE4, v7) == 0;
      }
    }
  }
  return v2;
}
