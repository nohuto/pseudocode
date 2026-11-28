/*
 * XREFs of _parseProfile @ 0x1801F1110
 * Callers:
 *     WwanProfileLoadXml @ 0x1801F11F0 (WwanProfileLoadXml.c)
 * Callees:
 *     ?_parseNode@@YAKPEAUIXMLDOMNode@@PEBGHP6AK0PEAXHK@ZPEAUWWAN_PROFILE@@HK@Z @ 0x1801EF94C (-_parseNode@@YAKPEAUIXMLDOMNode@@PEBGHP6AK0PEAXHK@ZPEAUWWAN_PROFILE@@HK@Z.c)
 */

__int64 __fastcall parseProfile(struct IXMLDOMNode *a1, struct WWAN_PROFILE *a2)
{
  __int64 result; // rax

  result = _parseNode(
             a1,
             L"MBNProfileV9:MBNProfileV3",
             0,
             (unsigned int (*)(struct IXMLDOMNode *, void *, int, unsigned int))parseRootNode,
             a2,
             0,
             3u);
  if ( (_DWORD)result )
  {
    if ( (_DWORD)result == 1168 )
    {
      result = _parseNode(
                 a1,
                 L"MBNProfileV4:MBNProfileExt",
                 0,
                 (unsigned int (*)(struct IXMLDOMNode *, void *, int, unsigned int))parseRootNode,
                 a2,
                 0,
                 2u);
      if ( (_DWORD)result )
      {
        if ( (_DWORD)result == 1168 )
        {
          result = _parseNode(
                     a1,
                     L"MBNProfile:MBNProfile",
                     0,
                     (unsigned int (*)(struct IXMLDOMNode *, void *, int, unsigned int))parseRootNode,
                     a2,
                     0,
                     1u);
          if ( !(_DWORD)result )
            *((_DWORD *)a2 + 1161) = 1;
        }
      }
      else
      {
        *((_DWORD *)a2 + 1161) = 2;
      }
    }
  }
  else
  {
    *((_DWORD *)a2 + 1161) = 3;
  }
  return result;
}
