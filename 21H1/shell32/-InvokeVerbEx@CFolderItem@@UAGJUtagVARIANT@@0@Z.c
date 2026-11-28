/*
 * XREFs of ?InvokeVerbEx@CFolderItem@@UAGJUtagVARIANT@@0@Z @ 0x69CC7D20
 * Callers:
 *     ?InvokeVerb@CFolderItem@@UAGJUtagVARIANT@@@Z @ 0x69CC7CE0 (-InvokeVerb@CFolderItem@@UAGJUtagVARIANT@@@Z.c)
 * Callees:
 *     ?InvokeVerbHelper@CFolder@@QAEJUtagVARIANT@@0PBQBU_ITEMID_CHILD@@HK@Z @ 0x69CCB39B (-InvokeVerbHelper@CFolder@@QAEJUtagVARIANT@@0PBQBU_ITEMID_CHILD@@HK@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
int __stdcall CFolderItem::InvokeVerbEx(CFolderItem *this, struct tagVARIANT a2, struct tagVARIANT a3)
{
  char *v4; // [esp-2Ch] [ebp-34h]
  int v5; // [esp-28h] [ebp-30h]
  int v6; // [esp-24h] [ebp-2Ch] OVERLAPPED
  int v8; // [esp-10h] [ebp-18h] OVERLAPPED

  if ( !*((_DWORD *)this + 13) )
    return -2147418113;
  v8 = *(_DWORD *)&a3.vt;
  v6 = *((_DWORD *)this + 3);
  v5 = 1;
  v4 = (char *)this + 48;
  return CFolder::InvokeVerbHelper(
           *((CFolder **)this + 11),
           *(struct tagVARIANT *)(&v6 - 2),
           *(struct tagVARIANT *)(&v8 - 3),
           (const struct _ITEMID_CHILD *const *)a3.decVal.Hi32,
           a3.lVal,
           a3.decVal.Mid32);
}
