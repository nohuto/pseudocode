/*
 * XREFs of ?_InitParserForThread@CDUIResourceManager@@AAEJXZ @ 0x698AF2F2
 * Callers:
 *     ?InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x698AF1B9 (-InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 * Callees:
 *     ?DUI_CreateParserFromResource@@YGJPAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PAUHWND__@@PAPAVDUIXmlParser@DirectUI@@@Z @ 0x698E0178 (-DUI_CreateParserFromResource@@YGJPAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTO.c)
 */

int __usercall CDUIResourceManager::_InitParserForThread@<eax>(CDUIResourceManager *this@<ecx>, int a2@<edi>)
{
  int v3; // esi
  _DWORD *Value; // eax
  HANDLE ProcessHeap; // eax
  int v6; // ecx
  _DWORD *v7; // edi
  HANDLE v8; // eax
  SIZE_T v10; // [esp-8h] [ebp-14h]
  DirectUI::DUIXmlParser *v11; // [esp+8h] [ebp-4h] BYREF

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
    HIDWORD(v10) = a2;
    LODWORD(v10) = 8;
    ProcessHeap = GetProcessHeap();
    v7 = HeapAlloc(ProcessHeap, 8u, v10);
    if ( v7 )
    {
      v3 = DUI_CreateParserFromResource(
             &_ImageBase,
             *((_DWORD *)this + 4),
             *((_DWORD *)this + 1),
             v6,
             *((_DWORD *)this + 10),
             &v11);
      if ( v3 >= 0 )
      {
        *v7 = v11;
        v7[1] = 1;
        if ( TlsSetValue(*((_DWORD *)this + 3), v7) )
          return 0;
        v3 = -2147467259;
        DirectUI::DUIXmlParser::Destroy(v11);
      }
      v8 = GetProcessHeap();
      HeapFree(v8, 0, v7);
      TlsSetValue(*((_DWORD *)this + 3), 0);
      return v3;
    }
    return -2147024882;
  }
  return v3;
}
