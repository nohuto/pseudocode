/*
 * XREFs of ?GetSubItemControl@CSummaryPage@@UAGJHHABU_GUID@@PAPAX@Z @ 0x69B400C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetItemData@CSummaryPage@@AAEJHPAPAUPROPLISTVIEWDATA@@@Z @ 0x69B40A10 (-_GetItemData@CSummaryPage@@AAEJHPAPAUPROPLISTVIEWDATA@@@Z.c)
 */

int __stdcall CSummaryPage::GetSubItemControl(CSummaryPage *this, int a2, int a3, const struct _GUID *a4, void **a5)
{
  int result; // eax
  struct PROPLISTVIEWDATA *v6; // edi
  int v7; // ecx
  struct PROPLISTVIEWDATA *v8; // [esp+8h] [ebp-4h] BYREF

  *a5 = 0;
  if ( a3 <= 0 )
    return -2147467259;
  result = CSummaryPage::_GetItemData((CSummaryPage *)((char *)this - 8), a2, &v8);
  if ( result >= 0 )
  {
    v6 = v8;
    v7 = *((_DWORD *)v8 + 4);
    if ( v7 )
    {
      result = (*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v7 + 44))(
                 *(_DWORD *)(*(_DWORD *)v7 + 44),
                 v7,
                 *((_DWORD *)v8 + 2));
      if ( result >= 0 )
        return (***((int (__thiscall ****)(_DWORD, _DWORD, const struct _GUID *, void **))v6 + 4))(
                 ***((_DWORD ***)v6 + 4),
                 *((_DWORD *)v6 + 4),
                 a4,
                 a5);
    }
    else
    {
      return -2147467259;
    }
  }
  return result;
}
