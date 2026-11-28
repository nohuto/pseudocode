/*
 * XREFs of ?CDropSource_CreateInstance@@YAJPEAPEAUIDropSource@@PEAUIDataObject@@@Z @ 0x180271C80
 * Callers:
 *     SHDoDragDrop @ 0x1802767F0 (SHDoDragDrop.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     ??0CDropSource@@QEAA@PEAUIDataObject@@@Z @ 0x180271A74 (--0CDropSource@@QEAA@PEAUIDataObject@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDropSource_CreateInstance(struct IDropSource **a1, struct IDataObject *a2)
{
  CDropSource *v4; // rcx
  struct IDropSource *v5; // rax

  v4 = (CDropSource *)operator new(0x20uLL);
  v5 = 0LL;
  if ( v4 )
    v5 = (struct IDropSource *)CDropSource::CDropSource(v4, a2);
  *a1 = v5;
  return v5 == 0LL ? 0x8007000E : 0;
}
