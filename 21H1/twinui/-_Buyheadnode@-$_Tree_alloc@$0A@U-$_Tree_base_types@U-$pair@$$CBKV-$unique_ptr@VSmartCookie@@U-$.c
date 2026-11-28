/*
 * XREFs of ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@@std@@@std@@QAEPAU?$_Tree_node@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@PAX@2@XZ @ 0x100EFC63
 * Callers:
 *     ??0AppCustomizedMenuMap@@QAE@XZ @ 0x100EFB5F (--0AppCustomizedMenuMap@@QAE@XZ.c)
 *     ?PurgeUnrecoveredViews@HostedApplicationExperienceManager@@UAGJXZ @ 0x100F5220 (-PurgeUnrecoveredViews@HostedApplicationExperienceManager@@UAGJXZ.c)
 *     ??0HostedApplicationExperienceManager@@QAE@XZ @ 0x100F5307 (--0HostedApplicationExperienceManager@@QAE@XZ.c)
 *     ??0QuietHoursService@@QAE@XZ @ 0x1011A8C2 (--0QuietHoursService@@QAE@XZ.c)
 * Callees:
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 */

_DWORD *std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>>::_Buyheadnode()
{
  _DWORD *result; // eax

  result = operator new(0x18u);
  if ( !result )
    std::_Xbad_alloc();
  *result = result;
  result[1] = result;
  result[2] = result;
  *((_WORD *)result + 6) = 257;
  return result;
}
