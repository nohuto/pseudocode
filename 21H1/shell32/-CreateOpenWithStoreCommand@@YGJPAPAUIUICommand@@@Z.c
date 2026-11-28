/*
 * XREFs of ?CreateOpenWithStoreCommand@@YGJPAPAUIUICommand@@@Z @ 0x69A97C28
 * Callers:
 *     ?EnumSubCommands@CSingleItemSplitDefaultCommand@@UAGJPAPAUIEnumUICommand@@@Z @ 0x69A98270 (-EnumSubCommands@CSingleItemSplitDefaultCommand@@UAGJPAPAUIEnumUICommand@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Create_SimpleTaskItem@@YGJPBG00PAPAVCSimpleTaskItem@@@Z @ 0x69A8DC58 (-Create_SimpleTaskItem@@YGJPBG00PAPAVCSimpleTaskItem@@@Z.c)
 *     ?Release@CSimpleTaskItem@@QAEKXZ @ 0x69A8E0B2 (-Release@CSimpleTaskItem@@QAEKXZ.c)
 *     ?Create_SearchStoreCommand@@YGJPAUIUnknown@@PAVCSimpleTaskItem@@HABU_GUID@@PAPAX@Z @ 0x69A97DF8 (-Create_SearchStoreCommand@@YGJPAUIUnknown@@PAVCSimpleTaskItem@@HABU_GUID@@PAPAX@Z.c)
 */

int __usercall CreateOpenWithStoreCommand@<eax>(void **a1@<ecx>, const struct _GUID *a2@<ebx>)
{
  int StringW; // esi
  struct IUnknown *v3; // ecx
  CSimpleTaskItem *v4; // ebx
  CSimpleTaskItem *v5; // edx
  const unsigned __int16 *v8; // [esp+0h] [ebp-424h]
  void **v9; // [esp+0h] [ebp-424h]
  struct CSimpleTaskItem **v10; // [esp+4h] [ebp-420h]
  CSimpleTaskItem *v12; // [esp+Ch] [ebp-418h] BYREF
  WCHAR Buffer[260]; // [esp+10h] [ebp-414h] BYREF
  WCHAR v14[260]; // [esp+218h] [ebp-20Ch] BYREF

  *a1 = 0;
  StringW = LoadStringW(g_hinst, 0x1506u, Buffer, 260);
  if ( StringW >= 0 )
  {
    StringW = LoadStringW(g_hinst, 0x1507u, v14, 260);
    if ( StringW >= 0 )
    {
      StringW = Create_SimpleTaskItem(0, Buffer, v14, (unsigned __int16 *)&v12, v8, v10);
      if ( StringW >= 0 )
      {
        v4 = v12;
        v5 = v12;
        *((_DWORD *)v12 + 6) = InvokeSearchStoreCommand;
        *(_DWORD *)v5 = UICID_SearchStore[0];
        *((_DWORD *)v5 + 1) = UICID_SearchStore[1];
        *((_DWORD *)v5 + 2) = UICID_SearchStore[2];
        *((_DWORD *)v5 + 3) = UICID_SearchStore[3];
        StringW = Create_SearchStoreCommand(v3, (struct CSimpleTaskItem *)v3, a1, a2, v9);
        CSimpleTaskItem::Release(v4);
      }
    }
  }
  return StringW;
}
