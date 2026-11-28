/*
 * XREFs of ?_CreateOpenWithUICommand@@YGJPAUIAssocHandler@@PAPAUIUICommand@@@Z @ 0x69A9C82C
 * Callers:
 *     ?EnumSubCommands@CSingleItemSplitDefaultCommand@@UAGJPAPAUIEnumUICommand@@@Z @ 0x69A98270 (-EnumSubCommands@CSingleItemSplitDefaultCommand@@UAGJPAPAUIEnumUICommand@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x6991C50C (--$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Create_SimpleTaskItem@@YGJPBG00PAPAVCSimpleTaskItem@@@Z @ 0x69A8DC58 (-Create_SimpleTaskItem@@YGJPBG00PAPAVCSimpleTaskItem@@@Z.c)
 *     ?Create_SimpleUICommand@@YGJPAUIUnknown@@PAVCSimpleTaskItem@@HPAUIEnumUICommand@@ABU_GUID@@PAPAX@Z @ 0x69A8DD69 (-Create_SimpleUICommand@@YGJPAUIUnknown@@PAVCSimpleTaskItem@@HPAUIEnumUICommand@@ABU_GUID@@PAPAX.c)
 *     ?Release@CSimpleTaskItem@@QAEKXZ @ 0x69A8E0B2 (-Release@CSimpleTaskItem@@QAEKXZ.c)
 *     ?Create_SimpleUICommandWithBackgroundColor@@YGJPAUIUnknown@@PAVCSimpleTaskItem@@HPAUIEnumUICommand@@KABU_GUID@@PAPAX@Z @ 0x69A97E74 (-Create_SimpleUICommandWithBackgroundColor@@YGJPAUIUnknown@@PAVCSimpleTaskItem@@HPAUIEnumUIComma.c)
 *     ?EscapeAcceleratorsInName@@YGXPAGIPBG@Z @ 0x69BA41DB (-EscapeAcceleratorsInName@@YGXPAGIPBG@Z.c)
 *     ?GetModernAppBackgroundColorFromHandler@@YGJPAUIAssocHandler@@PAK@Z @ 0x69CBA18C (-GetModernAppBackgroundColorFromHandler@@YGJPAUIAssocHandler@@PAK@Z.c)
 */

int __fastcall _CreateOpenWithUICommand(struct IUnknown *a1, struct IEnumUICommand *a2)
{
  int StringW; // esi
  unsigned int v4; // kr00_4
  struct CSimpleTaskItem *v5; // ebx
  CSimpleTaskItem *v6; // edi
  struct IUnknown *v7; // ecx
  int SimpleUICommand; // eax
  struct IUnknown *v10; // [esp-10h] [ebp-2E8h]
  struct CSimpleTaskItem *v11; // [esp-Ch] [ebp-2E4h]
  int v12; // [esp-8h] [ebp-2E0h]
  unsigned int v13; // [esp+0h] [ebp-2D8h]
  const unsigned __int16 *v14; // [esp+0h] [ebp-2D8h]
  struct IAssocHandler *v15; // [esp+0h] [ebp-2D8h]
  const struct _GUID *v16; // [esp+0h] [ebp-2D8h]
  const unsigned __int16 *v17; // [esp+4h] [ebp-2D4h]
  struct CSimpleTaskItem **v18; // [esp+4h] [ebp-2D4h]
  unsigned int *v19; // [esp+4h] [ebp-2D4h]
  void **v20; // [esp+4h] [ebp-2D4h]
  CSimpleTaskItem *v23; // [esp+14h] [ebp-2C4h] BYREF
  unsigned __int16 *v24; // [esp+18h] [ebp-2C0h] BYREF
  LPVOID pv; // [esp+1Ch] [ebp-2BCh] BYREF
  unsigned __int16 *v26; // [esp+20h] [ebp-2B8h] BYREF
  LPVOID v27; // [esp+24h] [ebp-2B4h] BYREF
  int v28; // [esp+28h] [ebp-2B0h] BYREF
  WCHAR v29[260]; // [esp+2Ch] [ebp-2ACh] BYREF
  WCHAR Buffer[80]; // [esp+234h] [ebp-A4h] BYREF

  *(_DWORD *)a2 = 0;
  StringW = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *, unsigned __int16 **))a1->__vftable[1].AddRef)(
              a1->__vftable[1].AddRef,
              a1,
              &v26);
  if ( StringW >= 0 )
  {
    EscapeAcceleratorsInName(v26, v13, v17);
    StringW = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *, LPVOID *, int *))a1->__vftable[1].Release)(
                a1->__vftable[1].Release,
                a1,
                &v27,
                &v28);
    if ( StringW >= 0 )
    {
      v4 = wcslen((const unsigned __int16 *)v27);
      StringW = _AllocArray<unsigned short,CTCoAllocPolicy>(v4 + 13, &v24);
      if ( StringW >= 0 )
      {
        StringW = StringCchPrintfW((va_list)(v4 + 13), v24, v4 + 13, L"%s,-%u", v27, v28);
        if ( StringW >= 0 )
        {
          StringW = LoadStringW(g_hinst, 0x1504u, Buffer, 80);
          if ( StringW >= 0 )
          {
            StringW = _AllocArray<unsigned short,CTCoAllocPolicy>(0x104u, &pv);
            if ( StringW >= 0 )
            {
              StringW = StringCchPrintfW((va_list)0x104, (unsigned __int16 *)pv, 260, Buffer, v29);
              if ( StringW >= 0 )
              {
                StringW = Create_SimpleTaskItem(
                            v24,
                            v29,
                            (const unsigned __int16 *)pv,
                            (unsigned __int16 *)&v23,
                            v14,
                            v18);
                if ( StringW >= 0 )
                {
                  v5 = v23;
                  v6 = v23;
                  *((_DWORD *)v23 + 6) = _OnOpenWith;
                  *(_DWORD *)v6 = UICID_Open[0];
                  v6 = (CSimpleTaskItem *)((char *)v6 + 4);
                  *(_DWORD *)v6 = UICID_Open[1];
                  v6 = (CSimpleTaskItem *)((char *)v6 + 4);
                  *(_DWORD *)v6 = UICID_Open[2];
                  *((_DWORD *)v6 + 1) = UICID_Open[3];
                  if ( GetModernAppBackgroundColorFromHandler(v15, v19) < 0 )
                    SimpleUICommand = Create_SimpleUICommand(v5, a1, v10, v11, v12, a2, v16, v20);
                  else
                    SimpleUICommand = Create_SimpleUICommandWithBackgroundColor(
                                        v5,
                                        a1,
                                        v7,
                                        (struct CSimpleTaskItem *)v7,
                                        (unsigned int)v23,
                                        (struct IEnumUICommand *)v7,
                                        (void **)a2,
                                        v16,
                                        v20);
                  StringW = SimpleUICommand;
                  CSimpleTaskItem::Release(v5);
                }
              }
              CoTaskMemFree(pv);
            }
          }
        }
        CoTaskMemFree(v24);
      }
      CoTaskMemFree(v27);
    }
    CoTaskMemFree(v26);
  }
  return StringW;
}
