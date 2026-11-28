/*
 * XREFs of ?_Buy@?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@IAE_NI@Z @ 0x1029CBA7
 * Callers:
 *     ??4?$vector@IV?$allocator@I@std@@@std@@QAEAAV01@ABV01@@Z @ 0x1029922D (--4-$vector@IV-$allocator@I@std@@@std@@QAEAAV01@ABV01@@Z.c)
 *     ??4?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@QAEAAV01@ABV01@@Z @ 0x103AB278 (--4-$vector@V-$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V-$allocato.c)
 * Callees:
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPBD@Z @ 0x10126E81 (-_Xlength_error@std@@YAXPBD@Z.c)
 */

char __thiscall std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::_Buy(
        _DWORD *this,
        unsigned int a2)
{
  char *v4; // eax

  *this = 0;
  this[1] = 0;
  this[2] = 0;
  if ( !a2 )
    return 0;
  if ( a2 > 0x3FFFFFFF )
    std::_Xlength_error("vector<T> too long");
  v4 = (char *)operator new(4 * a2);
  if ( !v4 )
    std::_Xbad_alloc();
  *this = v4;
  this[1] = v4;
  this[2] = &v4[4 * a2];
  return 1;
}
