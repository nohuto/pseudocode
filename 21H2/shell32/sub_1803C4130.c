/*
 * XREFs of sub_1803C4130 @ 0x1803C4130
 * Callers:
 *     sub_18015A590 @ 0x18015A590 (sub_18015A590.c)
 *     sub_18015A5A0 @ 0x18015A5A0 (sub_18015A5A0.c)
 *     sub_1803C4C20 @ 0x1803C4C20 (sub_1803C4C20.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_1803C4130(_QWORD *a1, const IID *a2, void **a3)
{
  HRESULT result; // eax
  __int64 v7; // r8
  __int64 (__fastcall ***v8)(_QWORD, const IID *, void **); // rcx

  result = QISearch(a1, &stru_1805F9ED0, a2, a3);
  if ( result < 0 )
  {
    v7 = 3LL - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&a2->Data1 == 3LL )
      v7 = 0x46000000000000C0LL - *(_QWORD *)a2->Data4;
    if ( !v7 )
    {
      v8 = (__int64 (__fastcall ***)(_QWORD, const IID *, void **))a1[4];
      if ( v8 )
        return (**v8)(v8, a2, a3);
    }
  }
  return result;
}
