/*
 * XREFs of ?_UninitParserForThread@CDUIResourceManager@@AAEXXZ @ 0x698F181C
 * Callers:
 *     ?UninitThread@CDUIResourceManager@@QAEXXZ @ 0x698F17D4 (-UninitThread@CDUIResourceManager@@QAEXXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall CDUIResourceManager::_UninitParserForThread(CDUIResourceManager *this)
{
  DirectUI::DUIXmlParser **Value; // eax
  DirectUI::DUIXmlParser **v3; // esi
  bool v4; // zf
  HANDLE ProcessHeap; // eax

  if ( *((_DWORD *)this + 3) != -1 )
  {
    Value = (DirectUI::DUIXmlParser **)TlsGetValue(*((_DWORD *)this + 3));
    v3 = Value;
    if ( Value )
    {
      v4 = Value[1] == (DirectUI::DUIXmlParser *)1;
      Value[1] = (DirectUI::DUIXmlParser *)((char *)Value[1] - 1);
      if ( v4 )
      {
        DirectUI::DUIXmlParser::Destroy(*Value);
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v3);
        TlsSetValue(*((_DWORD *)this + 3), 0);
      }
    }
  }
}
