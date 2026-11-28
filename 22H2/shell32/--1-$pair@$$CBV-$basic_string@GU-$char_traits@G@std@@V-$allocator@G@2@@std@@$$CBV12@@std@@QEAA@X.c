/*
 * XREFs of ??1?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@QEAA@XZ @ 0x180125E40
 * Callers:
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@PEAX@std@@@1@PEAU01@@Z @ 0x180124BCC (--$_Freenode@V-$allocator@U-$_List_node@U-$pair@$$CBU-$pair@$$CBV-$basic_string@GU-$char_traits@.c)
 *     ?IsPublisherSignatureValidForType@@YAJPEBG0PEAH@Z @ 0x180126734 (-IsPublisherSignatureValidForType@@YAJPEBG0PEAH@Z.c)
 *     _IsPublisherSignatureValidForType_::_1_::dtor$2 @ 0x180126991 (_IsPublisherSignatureValidForType_--_1_--dtor$2.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1802300A0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 */

void __fastcall std::pair<std::wstring const,std::wstring const>::~pair<std::wstring const,std::wstring const>(
        char *a1)
{
  std::wstring::~wstring(a1 + 32);
  std::wstring::~wstring(a1);
}
