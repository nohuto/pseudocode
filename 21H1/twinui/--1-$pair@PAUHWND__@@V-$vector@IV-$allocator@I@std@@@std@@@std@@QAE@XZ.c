/*
 * XREFs of ??1?$pair@PAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@QAE@XZ @ 0x10298799
 * Callers:
 *     ??A?$map@PAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@U?$less@PAUHWND__@@@3@V?$allocator@U?$pair@QAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@3@@std@@QAEAAV?$vector@IV?$allocator@I@std@@@1@ABQAUHWND__@@@Z @ 0x10299900 (--A-$map@PAUHWND__@@V-$vector@IV-$allocator@I@std@@@std@@U-$less@PAUHWND__@@@3@V-$allocator@U-$p.c)
 * Callees:
 *     <none>
 */

int __thiscall std::pair<HWND__ *,std::vector<unsigned int>>::~pair<HWND__ *,std::vector<unsigned int>>(void *this)
{
  return std::vector<NotesManager::PendingViewInfo>::_Tidy((int)this + 4);
}
