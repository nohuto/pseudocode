/*
 * XREFs of ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@QBGI@Z @ 0x69998CAF
 * Callers:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@QBG@Z @ 0x6997B630 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@QBG@Z.c)
 *     ??$_Integral_to_string@GH@std@@YG?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@H@Z @ 0x6999E59E (--$_Integral_to_string@GH@std@@YG-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@0@H@.c)
 *     ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QBE?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x699A264E (-str@-$basic_stringbuf@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QBE-AV-$basic_string@GU-$ch.c)
 * Callees:
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QBEPBGXZ @ 0x6998814B (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QBEPBGXZ.c)
 *     ??$_Reallocate_for@V_lambda_2b7e716477254df52771775b37436d39_@@PBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AAEAAV01@IV_lambda_2b7e716477254df52771775b37436d39_@@PBG@Z @ 0x69998BE2 (--$_Reallocate_for@V_lambda_2b7e716477254df52771775b37436d39_@@PBG@-$basic_string@GU-$char_trait.c)
 *     _memmove @ 0x699A8487 (_memmove.c)
 */

void **__userpurge std::wstring::assign@<eax>(int a1@<ecx>, int a2@<edi>, void *Src, unsigned int a4)
{
  _DWORD *v5; // eax
  int v6; // edx
  int v7; // esi
  _DWORD *v8; // edi
  size_t v10; // [esp-Ch] [ebp-14h]
  int v11; // [esp+4h] [ebp-4h]

  if ( a4 > *(_DWORD *)(a1 + 20) )
  {
    LOBYTE(v11) = 0;
    return std::wstring::_Reallocate_for<_lambda_2b7e716477254df52771775b37436d39_,unsigned short const *>(
             (void **)a1,
             a4,
             v11,
             Src);
  }
  else
  {
    HIDWORD(v10) = a2;
    v5 = std::wstring::c_str((_DWORD *)a1);
    v7 = 2 * v6;
    *(_DWORD *)(a1 + 16) = v6;
    LODWORD(v10) = 2 * v6;
    v8 = v5;
    memmove(v5, Src, v10);
    *(_WORD *)((char *)v8 + v7) = 0;
    return (void **)a1;
  }
}
