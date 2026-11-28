/*
 * XREFs of ?_InitParserForThread@CDUIResourceManager@@AAEJXZ @ 0x103CD2CE
 * Callers:
 *     ?InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x103CD064 (-InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 * Callees:
 *     _TlsSetValue@8 @ 0x10127F15 (_TlsSetValue@8.c)
 *     _TlsGetValue@4 @ 0x10127F1B (_TlsGetValue@4.c)
 *     ?DUI_CreateParserFromResource@@YGJPAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PAUHWND__@@PAPAVDUIXmlParser@DirectUI@@@Z @ 0x103CC99B (-DUI_CreateParserFromResource@@YGJPAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTO.c)
 */

int __usercall CDUIResourceManager::_InitParserForThread@<eax>(CDUIResourceManager *this@<ecx>, int a2@<edi>)
{
  int v3; // esi
  _DWORD *Value; // eax
  HANDLE ProcessHeap; // eax
  _DWORD *v6; // edi
  HANDLE v7; // eax
  SIZE_T v9; // [esp-8h] [ebp-14h]
  DirectUI::DUIXmlParser *v10; // [esp+8h] [ebp-4h] BYREF

  if ( *((_DWORD *)this + 3) == -1 )
    return -2147467259;
  v3 = 0;
  Value = TlsGetValue(*((_DWORD *)this + 3));
  if ( Value )
  {
    ++Value[1];
  }
  else
  {
    HIDWORD(v9) = a2;
    LODWORD(v9) = 8;
    ProcessHeap = GetProcessHeap();
    v6 = HeapAlloc(ProcessHeap, 8u, v9);
    if ( v6 )
    {
      v3 = DUI_CreateParserFromResource(
             &_ImageBase,
             *((_DWORD *)this + 4),
             *((_DWORD *)this + 1),
             0,
             *((_DWORD *)this + 10),
             &v10);
      if ( v3 >= 0 )
      {
        *v6 = v10;
        v6[1] = 1;
        if ( TlsSetValue(*((_DWORD *)this + 3), v6) )
          return 0;
        v3 = -2147467259;
        DirectUI::DUIXmlParser::Destroy(v10);
      }
      v7 = GetProcessHeap();
      HeapFree(v7, 0, v6);
      TlsSetValue(*((_DWORD *)this + 3), 0);
      return v3;
    }
    return -2147024882;
  }
  return v3;
}
