/*
 * XREFs of ??$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SGJPAVElement@1@PAVInvokeHelper@1@PAPAUIRawElementProviderSimple@@@Z @ 0x102AF073
 * Callers:
 *     ??$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SGJPAVElement@1@PAPAUIRawElementProviderSimple@@@Z @ 0x102AF046 (--$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SGJPAVElement@1@PAP.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __fastcall DirectUI::ElementProviderManager::GetProvider<IRawElementProviderSimple>(
        struct DirectUI::Element *a1,
        struct DirectUI::InvokeHelper *a2,
        _DWORD *a3)
{
  int v4; // edi
  struct DirectUI::ElementProvider *v5; // eax
  int v6; // edi
  int ClassInfoPtr; // eax
  int v8; // eax
  struct DirectUI::ElementProvider *v11; // [esp+Ch] [ebp-4h] BYREF

  v4 = 0;
  *a3 = 0;
  if ( a1 )
  {
    v4 = (*(int (__thiscall **)(struct DirectUI::Element *, GUID *, _DWORD *))(*(_DWORD *)a1 + 152))(
           a1,
           &_GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
           a3);
    if ( v4 == -2147467263 )
    {
      v5 = DirectUI::ElementProviderManager::Find(a1);
      v11 = v5;
      if ( v5 )
      {
LABEL_11:
        v4 = (**((int (__thiscall ***)(_DWORD, int, GUID *, _DWORD *))v5 + 2))(
               **((_DWORD **)v5 + 2),
               (int)v5 + 8,
               &_GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
               a3);
        (*(void (__thiscall **)(_DWORD, char *))(*((_DWORD *)v11 + 2) + 8))(
          *(_DWORD *)(*((_DWORD *)v11 + 2) + 8),
          (char *)v11 + 8);
        return v4;
      }
      v4 = (*(int (__thiscall **)(struct DirectUI::Element *, struct DirectUI::InvokeHelper *, struct DirectUI::ElementProvider **))(*(_DWORD *)a1 + 156))(
             a1,
             a2,
             &v11);
      if ( v4 == -2147467263 )
      {
        v6 = (*(int (__thiscall **)(struct DirectUI::Element *))(*(_DWORD *)a1 + 140))(a1);
        ClassInfoPtr = DirectUI::HWNDElement::GetClassInfoPtr();
        if ( (*(unsigned __int8 (__thiscall **)(int, int))(*(_DWORD *)v6 + 40))(v6, ClassInfoPtr) )
          v8 = DirectUI::HWNDElementProvider::Create(a1, a2, &v11);
        else
          v8 = DirectUI::ElementProvider::Create(a1, a2, &v11);
        v4 = v8;
      }
      if ( v4 >= 0 )
      {
        v5 = v11;
        goto LABEL_11;
      }
    }
  }
  return v4;
}
