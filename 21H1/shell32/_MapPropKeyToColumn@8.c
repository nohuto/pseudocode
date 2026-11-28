/*
 * XREFs of _MapPropKeyToColumn@8 @ 0x69CBD310
 * Callers:
 *     ?_SizeColumn@CBitBucket@@AAEIXZ @ 0x69AF5BE5 (-_SizeColumn@CBitBucket@@AAEIXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall MapPropKeyToColumn(void *this)
{
  int i; // edi
  _BYTE v4[20]; // [esp+Ch] [ebp-18h] BYREF

  for ( i = 0;
        (*(int (__thiscall **)(_DWORD, void *, int, _BYTE *))(*(_DWORD *)this + 76))(
          *(_DWORD *)(*(_DWORD *)this + 76),
          this,
          i,
          v4) >= 0;
        ++i )
  {
    if ( operator==(v4, &PKEY_Size) )
      return i;
  }
  return -1;
}
