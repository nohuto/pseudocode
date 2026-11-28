/*
 * XREFs of ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QBE?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x699A264E
 * Callers:
 *     ?str@?$basic_ostringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QBE?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x699A2637 (-str@-$basic_ostringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QBE-AV-$basic_string@GU.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@QBGI@Z @ 0x69998CAF (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@QBGI@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

int __thiscall std::basic_stringbuf<unsigned short>::str(int this, int a2)
{
  void *v3; // esi
  unsigned int v4; // ecx
  unsigned int v5; // eax

  *(_DWORD *)(a2 + 16) = 0;
  *(_DWORD *)(a2 + 20) = 7;
  *(_WORD *)a2 = 0;
  if ( (*(_BYTE *)(this + 60) & 2) == 0 && std::basic_streambuf<unsigned short>::pptr(this) )
  {
    v3 = (void *)std::basic_streambuf<unsigned short>::pbase(this);
    v4 = std::basic_streambuf<unsigned short>::pptr(this);
    v5 = *(_DWORD *)(this + 56);
    if ( v4 >= v5 )
      v5 = v4;
    goto LABEL_8;
  }
  if ( (*(_BYTE *)(this + 60) & 4) == 0 && std::basic_streambuf<unsigned short>::gptr(this) )
  {
    v3 = (void *)std::basic_streambuf<unsigned short>::eback(this);
    v5 = std::basic_streambuf<unsigned short>::egptr(this);
LABEL_8:
    std::wstring::assign(a2, this, v3, (int)(v5 - (_DWORD)v3) >> 1);
  }
  return a2;
}
