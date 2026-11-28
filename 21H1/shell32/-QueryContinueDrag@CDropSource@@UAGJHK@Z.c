/*
 * XREFs of ?QueryContinueDrag@CDropSource@@UAGJHK@Z @ 0x69A8F050
 * Callers:
 *     <none>
 * Callees:
 *     ?DataObj_SetDWORDOpt@@YGJPAUIDataObject@@IK@Z @ 0x69A8E9DC (-DataObj_SetDWORDOpt@@YGJPAUIDataObject@@IK@Z.c)
 */

int __stdcall CDropSource::QueryContinueDrag(CDropSource *this, int a2, unsigned int a3)
{
  int v3; // esi
  unsigned int v4; // ecx
  unsigned int v5; // eax
  unsigned int v7; // [esp+0h] [ebp-8h]
  unsigned int v8; // [esp+4h] [ebp-4h]

  v3 = 0;
  if ( a2 )
    goto LABEL_7;
  v4 = *((_DWORD *)this + 2);
  v5 = a3 & 0x13;
  if ( !v4 )
  {
    *((_DWORD *)this + 2) = v5;
    v4 = a3 & 0x13;
  }
  if ( (v4 & a3) == 0 )
  {
    v3 = 262400;
LABEL_8:
    DataObj_SetDWORDOpt(*((_DWORD *)this + 3), 0, v7, v8);
    return v3;
  }
  if ( v4 != v5 )
  {
LABEL_7:
    v3 = 262401;
    goto LABEL_8;
  }
  return v3;
}
