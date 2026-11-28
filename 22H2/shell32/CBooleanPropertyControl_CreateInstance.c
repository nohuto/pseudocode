/*
 * XREFs of CBooleanPropertyControl_CreateInstance @ 0x1803147C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CPropertyControlBase@@UEAAKXZ @ 0x1800288B0 (-Release@CPropertyControlBase@@UEAAKXZ.c)
 *     ?QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002F230 (-QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     ??0CBooleanDropListControl@@QEAA@XZ @ 0x18030F3C8 (--0CBooleanDropListControl@@QEAA@XZ.c)
 */

__int64 __fastcall CBooleanPropertyControl_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  unsigned int Interface; // edi
  CBooleanDropListControl *v6; // rax
  CBooleanDropListControl *v7; // rbx
  CPropertyControlBase *v8; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CBooleanDropListControl *)operator new(0x170uLL);
  v7 = v6;
  if ( v6 )
  {
    memset_0(v6, 0, 0x170uLL);
    v8 = CBooleanDropListControl::CBooleanDropListControl(v7);
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    Interface = CPropertyControlBase::QueryInterface(v8, a2, a3);
    CPropertyControlBase::Release(v8);
  }
  return Interface;
}
