/*
 * XREFs of sub_1800D9308 @ 0x1800D9308
 * Callers:
 *     sub_1800D9460 @ 0x1800D9460 (sub_1800D9460.c)
 *     sub_1800D951C @ 0x1800D951C (sub_1800D951C.c)
 * Callees:
 *     sub_1800D4BE0 @ 0x1800D4BE0 (sub_1800D4BE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800D9308(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rax
  const ITEMIDLIST *v5; // rax
  __int64 v7; // [rsp+30h] [rbp-38h] BYREF
  IPropertyBag *propBag; // [rsp+38h] [rbp-30h] BYREF
  LPCWSTR value[2]; // [rsp+40h] [rbp-28h] BYREF

  v4 = 0x44628C4F57807898LL - *a2;
  if ( *a2 == 0x44628C4F57807898LL )
    v4 = 0x9B18023047163BBLL - a2[1];
  if ( v4 )
  {
    v5 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 144LL))(*(_QWORD *)(a1 + 80));
    if ( SHGetViewStatePropertyBag(v5, L"Shell", 5u, &stru_180620988, (void **)&propBag) >= 0 )
    {
      *(_OWORD *)value = *(_OWORD *)a2;
      if ( (int)sub_1800D4BE0((unsigned __int8 *)value, (__int64)&stru_180622228, &v7) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v7 + 48LL))(v7, value) >= 0 )
        {
          PSPropertyBag_WriteStr(propBag, L"SniffedFolderType", value[0]);
          CoTaskMemFree((LPVOID)value[0]);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
    }
  }
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 176LL))(*(_QWORD *)(a1 + 80));
}
