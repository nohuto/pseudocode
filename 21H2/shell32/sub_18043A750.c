/*
 * XREFs of sub_18043A750 @ 0x18043A750
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18043AD18 @ 0x18043AD18 (sub_18043AD18.c)
 *     sub_18043AE94 @ 0x18043AE94 (sub_18043AE94.c)
 */

_QWORD *__fastcall sub_18043A750(
        DirectUI::Element *a1,
        _QWORD *a2,
        int a3,
        struct DirectUI::Surface *a4,
        DirectUI::DCSurface *a5)
{
  int v5; // edi
  HDC HDC; // rax
  HDC v10; // rax
  HGDIOBJ v11; // rax
  __int64 v12; // rcx
  void *v13; // rsi
  __int64 v14; // rdi
  void (__fastcall *v15)(__int64, __int64, HDC, _DWORD *, _QWORD *); // rbx
  HDC v16; // rax
  HDC v17; // rax
  __int64 v18; // rdx
  HGDIOBJ h; // [rsp+30h] [rbp-58h] BYREF
  __int64 v21; // [rsp+38h] [rbp-50h] BYREF
  _DWORD v22[2]; // [rsp+40h] [rbp-48h] BYREF

  *a2 = 0LL;
  v5 = (int)a4;
  if ( *((_QWORD *)a1 + 28) )
  {
    h = 0LL;
    v21 = 0LL;
    HDC = DirectUI::DCSurface::GetHDC(a5);
    sub_18043AD18(a1, HDC, &h, &v21);
    v10 = DirectUI::DCSurface::GetHDC(a5);
    v11 = SelectObject(v10, h);
    v12 = *((_QWORD *)a1 + 28);
    v13 = v11;
    v22[0] = a3;
    v22[1] = v5;
    (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v12 + 72LL))(v12, 0LL, 48LL);
    v14 = *((_QWORD *)a1 + 28);
    v15 = *(void (__fastcall **)(__int64, __int64, HDC, _DWORD *, _QWORD *))(*(_QWORD *)v14 + 32LL);
    v16 = DirectUI::DCSurface::GetHDC(a5);
    v15(v14, 1LL, v16, v22, a2);
    v17 = DirectUI::DCSurface::GetHDC(a5);
    SelectObject(v17, v13);
    DirectUI::DCSurface::GetHDC(a5);
    sub_18043AE94(a1, v18, h, v21);
  }
  else
  {
    *a2 = **(_QWORD **)&DirectUI::Element::GetContentSize(a1, (unsigned int)&v21, a3, a4);
  }
  return a2;
}
