/*
 * XREFs of ?EnumConnections@CConnectionPoint@@UAGJPAPAUIEnumConnections@@@Z @ 0x69965F50
 * Callers:
 *     <none>
 * Callees:
 *     ??0CConnectionPointEnum@@QAE@PAVCConnectionPoint@@H@Z @ 0x69965F8E (--0CConnectionPointEnum@@QAE@PAVCConnectionPoint@@H@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __stdcall CConnectionPoint::EnumConnections(CConnectionPoint *this, struct IEnumConnections **a2)
{
  CConnectionPointEnum *v2; // eax
  struct IEnumConnections *v3; // eax

  v2 = (CConnectionPointEnum *)operator new(0x10u, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
    v3 = (struct IEnumConnections *)CConnectionPointEnum::CConnectionPointEnum(v2, this, 0);
  else
    v3 = 0;
  *a2 = v3;
  return v3 != 0 ? 0 : -2147024882;
}
