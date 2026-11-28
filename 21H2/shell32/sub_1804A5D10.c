/*
 * XREFs of sub_1804A5D10 @ 0x1804A5D10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800164B0 @ 0x1800164B0 (sub_1800164B0.c)
 *     sub_180106A20 @ 0x180106A20 (sub_180106A20.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804A6398 @ 0x1804A6398 (sub_1804A6398.c)
 */

__int64 __fastcall sub_1804A5D10(__int64 a1)
{
  __int64 result; // rax
  DirectUI::Element *v3; // rbx
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  HLOCAL hMem; // [rsp+20h] [rbp-238h] BYREF
  unsigned int v7; // [rsp+28h] [rbp-230h] BYREF
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  *(_DWORD *)(a1 + 56) = -2140602359;
  result = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 72) + 352LL))(
             *(_QWORD *)(a1 + 72),
             &v7);
  if ( (int)result >= 0 )
  {
    if ( (int)sub_1800164B0((__int64)&_ImageBase, 35211LL, (__int64)&hMem, *(_QWORD *)(a1 + 64)) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, HLOCAL))(**(_QWORD **)(a1 + 72) + 32LL))(*(_QWORD *)(a1 + 72), hMem);
      LocalFree(hMem);
    }
    sub_1804A6398(a1, 35213LL);
    v3 = *(DirectUI::Element **)(a1 + 48);
    v4 = StrToID(L"ProgressRing");
    Descendent = DirectUI::Element::FindDescendent(v3, v4);
    if ( Descendent )
      DirectUI::Element::SetLayoutPos(Descendent, -3);
    if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x898Cu, Buffer, 260) - 1) <= 0x103 )
      sub_180106A20(*(DirectUI::Element **)(a1 + 48), (__int64)L"DisplayText", Buffer, 0LL);
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 72) + 360LL))(*(_QWORD *)(a1 + 72), v7);
  }
  return result;
}
