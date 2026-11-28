/*
 * XREFs of ?InvokeVerbEx@CFolderItems@@UAGJUtagVARIANT@@0@Z @ 0x69CCC5E0
 * Callers:
 *     <none>
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?InvokeVerbHelper@CFolder@@QAEJUtagVARIANT@@0PBQBU_ITEMID_CHILD@@HK@Z @ 0x69CCB39B (-InvokeVerbHelper@CFolder@@QAEJUtagVARIANT@@0PBQBU_ITEMID_CHILD@@HK@Z.c)
 *     ?_EnsureItem@CFolderItems@@MAEJIPAPAU_ITEMID_CHILD@@@Z @ 0x69CCCAB0 (-_EnsureItem@CFolderItems@@MAEJIPAPAU_ITEMID_CHILD@@@Z.c)
 *     ?get_Count@CFolderItems@@UAGJPAJ@Z @ 0x69CCD020 (-get_Count@CFolderItems@@UAGJPAJ@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
int __stdcall CFolderItems::InvokeVerbEx(CFolder **this, struct tagVARIANT a2, struct tagVARIANT a3)
{
  int Count; // esi
  void *v4; // ebx
  int v5; // eax
  HLOCAL v6; // edi
  signed int v7; // esi
  struct _ITEMID_CHILD **v8; // eax
  CFolder *v9; // ecx
  HLOCAL v11; // [esp-2Ch] [ebp-40h]
  void *v12; // [esp-28h] [ebp-3Ch]
  int v13; // [esp-24h] [ebp-38h] OVERLAPPED
  int v15; // [esp-10h] [ebp-24h] OVERLAPPED
  unsigned int v16; // [esp+0h] [ebp-14h]
  void **v17; // [esp+4h] [ebp-10h]
  void *v18; // [esp+Ch] [ebp-8h] BYREF
  HLOCAL hMem; // [esp+10h] [ebp-4h] BYREF

  Count = CFolderItems::get_Count((CFolderItems *)this, (int *)&v18);
  if ( Count >= 0 )
  {
    v4 = v18;
    if ( v18 )
    {
      hMem = 0;
      Count = ULongLongToULong(4LL * (unsigned int)v18, (unsigned int *)&v18);
      if ( Count >= 0 )
      {
        v5 = CTLocalAllocPolicy::Alloc(64, v18, &hMem, v16, v17);
        v6 = hMem;
        Count = v5;
        if ( v5 >= 0 )
        {
          v7 = 0;
          if ( (int)v4 > 0 )
          {
            v8 = (struct _ITEMID_CHILD **)hMem;
            v18 = hMem;
            do
            {
              CFolderItems::_EnsureItem((CFolderItems *)this, v7++, v8);
              v8 = (struct _ITEMID_CHILD **)((char *)v18 + 4);
              v18 = (char *)v18 + 4;
            }
            while ( v7 < (int)v4 );
            v6 = hMem;
          }
          v9 = this[10];
          if ( v9 )
          {
            v15 = *(_DWORD *)&a3.vt;
            v13 = 0;
            v12 = v4;
            v6 = hMem;
            v11 = hMem;
            Count = CFolder::InvokeVerbHelper(
                      v9,
                      *(struct tagVARIANT *)(&v13 - 2),
                      *(struct tagVARIANT *)(&v15 - 3),
                      (const struct _ITEMID_CHILD *const *)a3.decVal.Hi32,
                      a3.bstrVal,
                      a3.decVal.Mid32);
          }
          else
          {
            Count = -2147418113;
          }
          LocalFree(v6);
        }
      }
    }
  }
  return Count;
}
