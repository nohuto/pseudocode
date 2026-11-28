/*
 * XREFs of ?InvokeVerb@CFolderItem@@UAGJUtagVARIANT@@@Z @ 0x69CC7CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InvokeVerbEx@CFolderItem@@UAGJUtagVARIANT@@0@Z @ 0x69CC7D20 (-InvokeVerbEx@CFolderItem@@UAGJUtagVARIANT@@0@Z.c)
 */

int __stdcall CFolderItem::InvokeVerb(CFolderItem *this, struct tagVARIANT a2)
{
  return CFolderItem::InvokeVerbEx(this, a2, (struct tagVARIANT)0);
}
